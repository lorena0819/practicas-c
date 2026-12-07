#include <stdio.h>

// Comprueba si un número es perfecto (la suma de sus divisores propios es igual al número)
int esPerfecto(int n) {
int suma = 0;
for (int i = 1; i <= n / 2; i++) {
if (n % i == 0) {
suma += i;
}
}
return (suma == n && n > 0);
}

// Comprueba si un número es primo
int esPrimo(int n) {
if (n < 2) return 0;
for (int i = 2; i * i <= n; i++) {
if (n % i == 0) {
return 0;
}
}
return 1;
}

int main(void) {
int num, cantidad;

// Parte 1: Comprobar número perfecto
printf("Introduce un número natural para comprobar si es perfecto: ");
scanf("%d", &num);

if (esPerfecto(num)) {
printf("%d es un número perfecto.\n\n", num);
} else {
printf("%d no es un número perfecto.\n\n", num);
}

// Parte 2: Mostrar los N primeros números primos
printf("¿Cuántos números primos quieres generar?: ");
scanf("%d", &cantidad);

int encontrados = 0, candidato = 2;
printf("Primeros %d números primos: ", cantidad);
while (encontrados < cantidad) {
if (esPrimo(candidato)) {
printf("%d ", candidato);
encontrados++;
}
candidato++;
}
printf("\n");

return 0;
}
