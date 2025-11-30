#include <stdio.h>
#include <stdlib.h>

int main() {
    float inversion, rendimiento, ganancia, capital;
    int anos;

    printf("Ingresa el total invertido: ");
    scanf("%f", &inversion);

    printf("Ingresa el porcentaje de rendimiento anual: ");
    scanf("%f", &rendimiento);  

    printf("Ingresa el numero de anos: ");
    scanf("%d", &anos);

    if (anos <= 0) {
        printf("El numero de anos debe ser mayor a cero.\n");
        return 0;
    }

    capital = inversion;

    printf("\nAño\tCapital Acumulado\tGanancia del Año\n");
    printf("-------------------------------------------------------\n");

    for (int i = 1; i <= anos; i++) {

        // Calcular la ganancia del año (porcentaje sobre el capital anterior)
        ganancia = capital * (rendimiento / 100.0);

        // Sumar ganancia al capital
        capital = capital + ganancia;

        // Imprimir la fila de la tabla
        printf("%d\t%.2f\t\t\t%.2f\n", i, capital, ganancia);
    }

    return 0;
}
