#include <stdio.h>
#include <stdlib.h>

int main() {
    int  Voltaje, Amperaje, Resistencia,Opcion;
    printf("Con que parametro cuentas? \n1. Voltaje y resistencia \n2. Amperaje y resistencia \n3.
         Amperaje y voltaje\n");
    scanf("%d", &Opcion);
    if (Opcion == 1) {
        printf("Ingresa el voltaje (V): ");
        scanf("%d", &Voltaje);
        printf("Ingresa la resistencia (Ohm): ");
        scanf("%d", &Resistencia);
        Amperaje = Voltaje / Resistencia;
        printf("El amperaje es: %d A\n", Amperaje);
    } else if (Opcion == 2) {
        printf("Ingresa el amperaje (A): ");
        scanf("%d", &Amperaje);
        printf("Ingresa la resistencia (Ohm): ");
        scanf("%d", &Resistencia);
        Voltaje = Amperaje * Resistencia;
        printf("El voltaje es: %d V\n", Voltaje);
    } else if (Opcion == 3) {
        printf("Ingresa el voltaje (V): ");
        scanf("%d", &Voltaje);
        printf("Ingresa el amperaje (A): ");
        scanf("%d", &Amperaje);
        Resistencia = Voltaje / Amperaje;
        printf("La resistencia es: %d Ohm\n", Resistencia);
    } else {
        printf("Opcion no valida.\n");
    }
}
