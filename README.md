# Algoritmo de planificacion SJF (no apropiativo)

**Asignatura:** Sistemas Operativos

**Nombre:** Fiallos Ramos Paul Sebastian

**Fecha:** 09/12/2026

## Descripcion

SJF significa Shortest Job First. Este elige, cada vez que la CPU queda libre, el proceso que ya llego y que necesita menos tiempo de CPU. Es no apropiativo: cuando un proceso empieza, se ejecuta completo aunque llegue otro mas corto. Si dos procesos tienen la misma rafaga, se elige el que llego primero. Si no hay procesos listos, la CPU espera a que llegue el siguiente.

## Como compilar y ejecutar

```bash
gcc -Wall -o sjf sjf.c
./sjf
```
El programa pide el numero de procesos, nombre de cada uno, su llegada y su rafaga. Los procesos se ingresan ordenados por tiempo de llegada.

## Ejemplo modelo

| Proceso | Llegada | Rafaga |
|---------|---------|--------|
|   P1    |    0    |   7    |
|   P2    |    2    |   4    |
|   P3    |    4    |   1    |
|   P4    |    5    |   4    |

```
Diagrama de Gantt:
P1[0-7] P3[7-8] P2[8-12] P4[12-16]

Proceso   Fin   Espera   Retorno   Respuesta
P1         7       0        7          0 
P2         12      6       10          6
P3         8       3        4          3
P4         16      7        11         7

Espera promedio: 4.00
Retorno promedio: 8.00
Respuesta promedio: 4.00
```

## Ejemplo propio

| Proceso | Llegada | Rafaga |
|---------|---------|--------|
|   P1    |    0    |   6    |
|   P2    |    2    |   9    |
|   P3    |    3    |   2    |
|   P4    |    5    |   4    |
|   P5    |    8    |   1    |

```
Diagrama de Gantt:
P1[0-6] P3[6-8] P5[8-9] P4[9-13] P2[13-22]

Proceso   Fin   Espera   Retorno   Respuesta
P1         6       0        6          0
P2         22      11       20         11
P3         8       3        5          3
P4         13      4        8          4
P5         9       0        1          0

Espera promedio: 3.60
Retorno promedio: 8.00
Respuesta promedio: 3.60
```

## Conclusiones

- Los resultados del programa coinciden con el ejemplo modelo y con la resolucion a mano del ejemplo propio.
- SJF reduce la espera promedio porque atiende primero a los procesos cortos.
- Los procesos largos pueden quedar al final (en mi ejemplo P2 espera 11 unidades) y, si siguen llegando procesos cortos, podrian sufrir inanicion.
