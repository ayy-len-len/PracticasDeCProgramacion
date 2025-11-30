#include <string.h>
#include <stdio.h>

int main() {
    printf("Que operacion desea realizar (1 para suma, 2 para resta, 3 para multiplicacion, 4 para division): ");
    int operacion;
    scanf("%d", &operacion);

    switch (operacion) {
        case 1: {
            int a, b;
            printf("Ingrese dos numeros para sumar: ");
            scanf("%d %d", &a, &b);
            printf("El resultado de la suma es: %d\n", a + b);
            break;
        }
        case 2: {
            int a, b;
            printf("Ingrese dos numeros para restar: ");
            scanf("%d %d", &a, &b);
            printf("El resultado de la resta es: %d\n", a - b);
            break;
        }
        case 3: {
            int a, b;
            printf("Ingrese dos numeros para multiplicar: ");
            scanf("%d %d", &a, &b);
            printf("El resultado de la multiplicacion es: %d\n", a * b);
            break;
        }
        case 4: {
            int a, b;
            printf("Ingrese dos numeros para dividir: ");
            scanf("%d %d", &a, &b);
            if (b != 0) {
                printf("El resultado de la division es: %.2f\n", (float)a / b);
            } else {
                printf("Error: Division por cero no permitida.\n");
            }
            break;
        }
        default:
            printf("Operacion no valida.\n");
    }
}
