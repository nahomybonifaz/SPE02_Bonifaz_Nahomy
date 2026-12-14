#include <stdio.h>
#define MAX_PROCESOS 10

int main() {
int n;
    char nombre[MAX_PROCESOS][20];
    int llegada[MAX_PROCESOS];
    int rafaga[MAX_PROCESOS];
    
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
}


//verificamos la lectura en consola
printf("\n--Datos registradis--\n");
printf("Procesos\tLlegada\tRafaga\n");
for (int i = 0; i < n; i++) {
printf("%s\t%d\t%d\n", nombre[i], llegada[i], rafaga[i]);
}
return 0;
}
