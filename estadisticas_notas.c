#include <stdio.h>

#define MAX_ALUMNOS 50

int main(void) {
int n;
float notas[MAX_ALUMNOS];
float suma = 0.0f, max, min;
int aprobados = 0;

do {
printf("Introduce el número de alumnos (1-%d): ", MAX_ALUMNOS);
scanf("%d", &n);
} while (n < 1 || n > MAX_ALUMNOS);

for (int i = 0; i < n; i++) {
do {
printf("Nota del alumno %d (0-10): ", i + 1);
scanf("%f", &notas[i]);
} while (notas[i] < 0.0f || notas[i] > 10.0f);

suma += notas[i];
if (notas[i] >= 5.0f) {
aprobados++;
}

if (i == 0) {
max = min = notas[i];
} else {
if (notas[i] > max) max = notas[i];
if (notas[i] < min) min = notas[i];
}
}

printf("\n--- RESUMEN DE CALIFICACIONES ---\n");
printf("Nota media: %.2f\n", suma / n);
printf("Nota máxima: %.2f\n", max);
printf("Nota mínima: %.2f\n", min);
printf("Aprobados: %d de %d\n", aprobados, n);

return 0;
}
