# SPE02_Bonifaz_Nahomy
# Planificación de CPU: Algoritmo SRTF (Shortest Remaining Time First)

- **Asignatura:** ITID452_Sistemas Operativos
- **Estudiante:** Nahomy Bonifaz
- **Fecha:** 14/12/2026
- **Docente:** José Naranjo

## Descripción del Algoritmo
SRTF (*Shortest Remaining Time First*) es la variante apropiativa del algoritmo SJF (*Shortest Job First*). Su criterio de selección asigna la CPU al proceso listo cuya **ráfaga restante** sea menor. Cada vez que ingresa un proceso nuevo a la cola de listos, el planificador compara su ráfaga con el tiempo pendiente del proceso en ejecución; si el nuevo requiere menos CPU, le expropia el procesador de inmediato. Ante empates en ráfaga restante, se aplica la regla de orden de llegada (FIFO).

## Compilación y Ejecución
Para compilar sin advertencias utilizando GCC:
```bash
gcc -Wall -Wextra srtf.c -o srtf
