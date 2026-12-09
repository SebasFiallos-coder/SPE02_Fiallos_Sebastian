/* Algoritmo SJF (no apropiativo) - Sistemas Operativos */
#include <stdio.h>

int main() {
	int n, i, p;
	int tiempo = 0, completados = 0;
	char nombre[10][10];
	int llegada[10], rafaga[10], terminado[10];
	int fin[10], retorno[10], espera[10], respuesta[10];
	float sumaEspera = 0, sumaRetorno = 0, sumaRespuesta = 0;
/*Lectura de datos */
	printf("Numero de procesos (maximo 10): ");
	scanf("%d", &n);
	if (n < 1 || n > 10) {
		printf("Debe ser entre 1 y 10\n");
		return 1;
	}
	printf("Ingrese los procesos ordenados por llegada\n");
	for (i = 0; i < n; i++) {
		printf("Nombre del proceso %d: ", i + 1);
		scanf("%s", nombre[i]);
		printf("Llegada: ");
		scanf("%d", &llegada[i]);
		printf("Rafaga: ");
		scanf("%d", &rafaga[i]);
		terminado[i] = 0;
	}
	printf("\nDiagrama de Gantt:\n");
	while (completados < n) {
		/* Buscar el proceso que ya llego, no ha terminado y tiene menor rafaga */
		/* Como se ingresan por orden de llegada, en un empate gana el que llego primero */
		p = -1;
		for (i = 0; i < n; i++) {
			if (terminado[i] == 0 && llegada[i] <= tiempo) {
				if (p == -1 || rafaga[i] < rafaga[p]) {
					p = i;
				}
			}
		}
	/* Si nadie ha llegado, la CPU espera una unidad */
	if (p == -1) {
		tiempo++;
		continue;
	}
	/* Ejecutar el proceso completo */
		respuesta[p] = tiempo - llegada[p];
		printf("%s[%d-%d] ", nombre[p], tiempo, tiempo + rafaga[p]);
		tiempo = tiempo + rafaga[p];
		fin[p] = tiempo;
		retorno[p] = fin[p] - llegada[p];
		espera[p] = retorno[p] - rafaga[p];
		terminado[p] = 1;
		completados++;
	}
printf("\n\nProceso\tFin\tEspera\tRetorno\tRespuesta\n");
	for (i = 0; i < n; i++) {
		printf("%s\t%d\t%d\t%d\t%d\n", nombre[i], fin[i], espera[i], retorno[i], respuesta[i]);
		sumaEspera = sumaEspera + espera[i];
		sumaRetorno = sumaRetorno + retorno[i];
		sumaRespuesta = sumaRespuesta + respuesta[i];
	}
	printf("\nEspera promedio: %.2f\n", sumaEspera / n);
	printf("Retorno promedio: %.2f\n", sumaRetorno / n);
	printf("Respuesta promedio: %.2f\n", sumaRespuesta / n);
	return 0;
}
