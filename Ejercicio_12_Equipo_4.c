#include <stdio.h>
#include <stdlib.h>

int main()
 {
    float costo_inicial, valor_actual, depreciacion;
    int vida_util;

    printf("Ingresa el costo inicial del vehiculo: ");
    scanf("%f", &costo_inicial);

    printf("Ingresa la vida util en anios: ");
    scanf("%d", &vida_util);

    if (vida_util <= 0) {
        printf("La vida util debe ser mayor que cero.\n");
        return 0;
    }

    valor_actual = costo_inicial;

    printf("\nAño\tValor Actual\t\tDepreciacion\n");
    printf("-----------------------------------------------\n");

    for (int anio = 1; anio <= vida_util; anio++) {

        // Calcular el valor actual (restar 30%)
        valor_actual = valor_actual - (valor_actual * 0.30);

        // Calcular depreciación según la fórmula:
        // Depreciacion = (Costo - valor actual) / vida util
        depreciacion = (costo_inicial - valor_actual) / vida_util;

        // Imprimir la fila de la tabla
        printf("%d\t%.2f\t\t%.2f\n", anio, valor_actual, depreciacion);
    }

    return 0;
}
