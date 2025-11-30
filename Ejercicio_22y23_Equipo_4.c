#include <stdio.h>

int main() {
    int Num;
    int Format;
    int Temp;
    int Residuo;
    char Octal[100] = "";
    int i = 0;

    printf("Ingrese el numero decimal: ");
    scanf("%d", &Num);

    printf("Ingrese la base en que quiera convertir (Base 2, 8 o 16): ");
    scanf("%d", &Format);

    Temp = Num;

    while (Temp > 0) {
        Residuo = Temp % Format;
        Temp = Temp / Format;

        if (Residuo > 9) {
            char caracter = Residuo + 55;
            for (int j = i; j >= 0; j--) {
                Octal[j + 1] = Octal[j];
            }
            Octal[0] = caracter;
            i++;
        } else {
            char caracter = Residuo + 48;
            for (int j = i; j >= 0; j--) {
                Octal[j + 1] = Octal[j];
            }
            Octal[0] = caracter;
            i++;
        }
    }

    printf("El numero %d en base %d es: %s\n", Num, Format, Octal);

    return 0;
}