#include <stdio.h>
#include <math.h>

int main() {
    float numero, raiz;

    printf("Ingresa un numero: ");
    scanf("%f", &numero);

    raiz = sqrt(numero);

    printf("La raiz cuadrada es: %.2f\n", raiz);

    return 0;
}

