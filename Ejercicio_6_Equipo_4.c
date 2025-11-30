#include <stdio.h>

int main() {
    int horas;
    float sueldo, sueldo_final;

    printf("Ingresa las horas trabajadas en el dia: ");
    scanf("%d", &horas);

    // Validación principal: no puede trabajar más de 16 horas
    if (horas > 16) {
        printf("Error: Una persona no puede trabajar mas de 16 horas.\n");
        return 0;
    }

    // Cálculo del sueldo básico y horas extra
    if (horas <= 8) {
        sueldo = horas * 25;
    } else {
        int horas_extra = horas - 8;
        sueldo = (8 * 25) + (horas_extra * 50);
    }

    // Verificación de retención del 5%
    if (horas > 13) {
        sueldo_final = sueldo - (sueldo * 0.05);  // Retención del 5%
    } else {
        sueldo_final = sueldo;
    }

    // Resultado final
    printf("El sueldo final del operador es: $%.2f\n", sueldo_final);

    return 0;
}
