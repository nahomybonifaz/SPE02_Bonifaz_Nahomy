#include <stdio.h>
#define MAX_PROCESOS 10
#define MAX_TIEMPO 1000
int main() {
int n;
    char nombre[MAX_PROCESOS][20];
    int llegada[MAX_PROCESOS];
    int rafaga[MAX_PROCESOS];
int restante[MAX_PROCESOS];
// Arreglos para metricas
    int fin[MAX_PROCESOS];
    int retorno[MAX_PROCESOS];
    int espera[MAX_PROCESOS];
    int respuesta[MAX_PROCESOS];
    int primera_ejecucion[MAX_PROCESOS];
int historial[MAX_TIEMPO];    
printf("=== PLANIFICACION DE CPU: SRTF ===\n");


//validamos la cantidad de procesos del 1 al 10

do{
printf("Ingrese el numero de procesos (1 a 10): ");
if(scanf("%d", &n) != 1) {
while (getchar() != '\n'); //con esto limpiamos el bufer si ingresan letras
n = 0;
}
if (n < 1 || n > MAX_PROCESOS) {
printf("Error: Debe ingresar un numero del 1 al 10.\n");
}
}while (n < 1 || n > MAX_PROCESOS);

// Hacemos la lectura de datos ordenados por tiempo de llegada

printf("\nIngrese los datos ordenados por tiempo de llegada:\n");
for (int i = 0; i < n; i++) {
printf("\nProceso %d:\n", i + 1);
printf(" Nombre (ej. P%d): ", i+1);
scanf("%19s", nombre[i]);
printf(" Tiempo de llegada (TL): ");
scanf("%d", &llegada[i]);
printf(" Rafaga de CPU (R): ");
scanf("%d", &rafaga[i]);
restante[i] = rafaga[i];
        primera_ejecucion[i] = -1; // -1 indica que aun no obtiene la CPU
}

// 3. Simulacion SRTF (apropiativo, unidad por unidad)
    int tiempo = 0;
    int completados = 0;

    while (completados < n && tiempo < MAX_TIEMPO) {
        int elegido = -1;
        int menor_restante = 999999;

        // Buscar entre los procesos listos el de menor rafaga restante
        for (int i = 0; i < n; i++) {
           if (llegada[i] <= tiempo && restante[i] > 0) {
              // El '<' estricto mantiene al que llego primero en caso de empate
            if (restante[i] < menor_restante) {
              menor_restante = restante[i];
                    elegido = i;
                }
            }
        }

        if (elegido == -1) {
            // CPU ociosa: ningun proceso listo todavia
            historial[tiempo] = -1;
            tiempo++;
        } else {
            // Registrar tiempo de respuesta si es su primera vez en CPU
            if (primera_ejecucion[elegido] == -1) {
                primera_ejecucion[elegido] = tiempo;
                respuesta[elegido] = tiempo - llegada[elegido];
            }

            // Ejecutar 1 unidad de tiempo
        historial[tiempo] = elegido;
       restante[elegido]--;
          tiempo++;

            // Verificar si termino su rafaga
            if (restante[elegido] == 0) {
                fin[elegido] = tiempo;
                retorno[elegido] = fin[elegido] - llegada[elegido];
                espera[elegido] = retorno[elegido] - rafaga[elegido];
                completados++;
            }
        }
    }

    // 4. Imprimir Diagrama de Gantt agrupando bloques consecutivos
    printf("\n- DIAGRAMA DE GANTT -\n");
    int t = 0;
    while (t < tiempo) {
        int proc_actual = historial[t];
        int inicio_bloque = t;
        while (t < tiempo && historial[t] == proc_actual) {
            t++;
        }
        if (proc_actual == -1) {
            printf("OCIOSO[%d-%d] ", inicio_bloque, t);
        } else {
            printf("%s[%d-%d] ", nombre[proc_actual], inicio_bloque, t);
        }
    }
    printf("\n");

    // 5. Imprimir Tabla de Metricas y calcular promedios
    float suma_retorno = 0, suma_espera = 0, suma_respuesta = 0;

    printf("\n- TABLA DE METRICAS -\n");
    printf("Proceso\tLlegada\tRafaga\tFin\tRetorno\tEspera\tRespuesta\n");
    for (int i = 0; i < n; i++) {
        printf("%s\t%d\t%d\t%d\t%d\t%d\t%d\n",
               nombre[i], llegada[i], rafaga[i],
               fin[i], retorno[i], espera[i], respuesta[i]);
        
        suma_retorno += retorno[i];
        suma_espera += espera[i];
        suma_respuesta += respuesta[i];
    }

    printf("\n PROMEDIOS \n");
    printf("Retorno promedio:   %.2f\n", suma_retorno / n);
    printf("Espera promedio:    %.2f\n", suma_espera / n);
    printf("Respuesta promedio: %.2f\n", suma_respuesta / n);

    return 0;
}
