# Planificación de CPU: Algoritmo SRTF
- **Asignatura:** ITID452_Sistemas Operativos
- **Estudiante:** Nahomy Bonifaz
- **Fecha:** 14/12/2026
- **Docente:** José Naranjo

## Descripción del Algoritmo
SRTF (*Shortest Remaining Time First*) es la variante apropiativa de SJF. Selecciona el proceso listo con menor ráfaga restante, expropiando la CPU si llega un proceso más corto.

## Compilación y Ejecución
- Compilar: `gcc -Wall -Wextra srtf.c -o srtf`
- Ejecutar: `./srtf`

## 1. Salida Ejemplo Modelo
```text
=== PLANIFICACION DE CPU: SRTF ===
Ingrese el numero de procesos (1 a 10): 
Ingrese los datos ordenados por tiempo de llegada:

Proceso 1:
 Nombre (ej. P1):  Tiempo de llegada (TL):  Rafaga de CPU (R): 
Proceso 2:
 Nombre (ej. P2):  Tiempo de llegada (TL):  Rafaga de CPU (R): 
Proceso 3:
 Nombre (ej. P3):  Tiempo de llegada (TL):  Rafaga de CPU (R): 
Proceso 4:
 Nombre (ej. P4):  Tiempo de llegada (TL):  Rafaga de CPU (R): 
- DIAGRAMA DE GANTT -
P1[0-2] P2[2-4] P3[4-5] P2[5-7] P4[7-11] P1[11-16] 

- TABLA DE METRICAS -
Proceso	Llegada	Rafaga	Fin	Retorno	Espera	Respuesta
P1	0	7	16	16	9	0
P2	2	4	7	5	1	0
P3	4	1	5	1	0	0
P4	5	4	11	6	2	2

 PROMEDIOS 
Retorno promedio:   7.00
Espera promedio:    3.00
Respuesta promedio: 0.50
```

## 2. Salida Ejemplo Comparativo Común
```text
=== PLANIFICACION DE CPU: SRTF ===
Ingrese el numero de procesos (1 a 10): 
Ingrese los datos ordenados por tiempo de llegada:

Proceso 1:
 Nombre (ej. P1):  Tiempo de llegada (TL):  Rafaga de CPU (R): 
Proceso 2:
 Nombre (ej. P2):  Tiempo de llegada (TL):  Rafaga de CPU (R): 
Proceso 3:
 Nombre (ej. P3):  Tiempo de llegada (TL):  Rafaga de CPU (R): 
Proceso 4:
 Nombre (ej. P4):  Tiempo de llegada (TL):  Rafaga de CPU (R): 
Proceso 5:
 Nombre (ej. P5):  Tiempo de llegada (TL):  Rafaga de CPU (R): 
- DIAGRAMA DE GANTT -
P1[0-2] P2[2-4] P1[4-8] P4[8-11] P5[11-15] P3[15-23] 

- TABLA DE METRICAS -
Proceso	Llegada	Rafaga	Fin	Retorno	Espera	Respuesta
P1	0	6	8	8	2	0
P2	2	2	4	2	0	0
P3	3	8	23	20	12	12
P4	5	3	11	6	3	3
P5	7	4	15	8	4	4

 PROMEDIOS 
Retorno promedio:   8.80
Espera promedio:    4.20
Respuesta promedio: 3.80
```

## 3. Salida Ejemplo Propio
```text
=== PLANIFICACION DE CPU: SRTF ===
Ingrese el numero de procesos (1 a 10): 
Ingrese los datos ordenados por tiempo de llegada:

Proceso 1:
 Nombre (ej. P1):  Tiempo de llegada (TL):  Rafaga de CPU (R): 
Proceso 2:
 Nombre (ej. P2):  Tiempo de llegada (TL):  Rafaga de CPU (R): 
Proceso 3:
 Nombre (ej. P3):  Tiempo de llegada (TL):  Rafaga de CPU (R): 
Proceso 4:
 Nombre (ej. P4):  Tiempo de llegada (TL):  Rafaga de CPU (R): 
Proceso 5:
 Nombre (ej. P5):  Tiempo de llegada (TL):  Rafaga de CPU (R): 
- DIAGRAMA DE GANTT -
P1[0-1] P2[1-5] P3[5-7] P5[7-10] P4[10-15] P1[15-22] 

- TABLA DE METRICAS -
Proceso	Llegada	Rafaga	Fin	Retorno	Espera	Respuesta
P1	0	8	22	22	14	0
P2	1	4	5	4	0	0
P3	3	2	7	4	2	2
P4	4	5	15	11	6	6
P5	6	3	10	4	1	1

 PROMEDIOS 
Retorno promedio:   9.00
Espera promedio:    4.60
Respuesta promedio: 1.80
```
