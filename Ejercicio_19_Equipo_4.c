#include <stdio.h>
#include <stdlib.h>

const char* Mes(int mes) {
    switch (mes) {
        case 1: return "Enero";
        case 2: return "Febrero";
        case 3: return "Marzo";
        case 4: return "Abril";
        case 5: return "Mayo";
        case 6: return "Junio";
        case 7: return "Julio";
        case 8: return "Agosto";
        case 9: return "Septiembre";
        case 10: return "Octubre";
        case 11: return "Noviembre";
        case 12: return "Diciembre";
        default: return "Mes invalido";
    }
}

int main() {
    int nDepartamentos;
    int Costos[100][12]; 

    printf("Ingrese el numero de departamentos (maximo 100): ");
    if (scanf("%d", &nDepartamentos) != 1 || nDepartamentos <= 0 || nDepartamentos > 100) {
        return 1;
    }

    for (int i = 0; i < nDepartamentos; i++) {
        for (int j = 0; j < 12; j++) {
            printf("Ingrese el costo del departamento %d para el mes %s: ", i + 1, Mes(j + 1));
            if (scanf("%d", &Costos[i][j]) != 1) {
                return 1;
            }
        }
        printf("\n");
    }
    
    return 0;
}