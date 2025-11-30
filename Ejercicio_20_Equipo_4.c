#include <stdio.h>
#include <stdlib.h>

int main() {
    float altura;
   printf("Ingrese la cantidad de metros de la que cae la pelota");
   scanf("%f", &altura);

 for (int i = 0; altura > .5; i++) {
        altura = altura*.66;
        printf("La altura de la caida numero %d es: %.2f metros\n", i + 1, altura);
    }

    return 0;
}