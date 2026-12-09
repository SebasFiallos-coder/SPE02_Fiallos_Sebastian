/*
* SJF (Shortest Job First) no apropiativo
* Sistemas Operativos
* Sebastian Fiallos
* 09/12/2026
* Convenciones: 
*	-Empate en rafaga: Se elige el que llega primero y luego el que ingresa primero.
*	-El cambio de contexto no consume tiempo.
*	-Si no hay procesos listos, la CPU espera la llegada del siguiente.
*/
#include <stdio.h>

int main() {
	int n, i;
	char nombre[10][10];
	int llegada[10], rafaga[10];
/*Lectura de datos*/
	printf("Numero de procesos (maximo 10): ");
	scanf("%d" , &n);
	if (n < 1 || n > 10) {
		printf("Debe ser entre 1 y 10\n");
		return 1;
	}
	printf("Ingrese los procesos ordenados por llegada\n");
	for (i = 0; i < n; i++) {
		printf("Nombre del proceso %d: ", i +1);
		scanf("%s", nombre[i]);
		printf("Llegada: ");
		scanf("%d", &llegada[i]);
		printf("Rafaga: ");
		scanf("%d", &rafaga[i]);
	}
/*Mostrar los datos para comprobar la lectura */
	printf("\nProceso\tLlegada\tRafaga\n");
		for (i = 0; i < n; i++) {
			printf("%s\t%d\t%d\n", nombre[i], llegada[i], rafaga[i]);
	}
	return 0;
}
