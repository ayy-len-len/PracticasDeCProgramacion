#include <stdio.h>
#include <stdlib.h>

int main() {
    int N;
    int a = 0, b = 1, c;
    int suma = 0;

    printf("Ingresa el valor de N: ");
    scanf("%d", &N);

    if (N <= 0) {
        printf("N debe ser mayor a 0.\n");
        return 0;
    }

    for (int i = 1; i <= N; i++) {

        // Sumar el término actual
        suma = suma + a;

        // Generar siguiente número de Fibonacci
        c = a + b;
        a = b;
        b = c;
    }

    printf("La suma de los primeros %d numeros de Fibonacci es: %d\n", N, suma);

    return 0;
}

