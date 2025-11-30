#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    int nAlumnos, nNotas;
    float suma, promedio;
    float promedioGeneral;
    float porcentajeAprobados;
    float maxPromedio = -1.0;
    int index;
    printf("Ingrese el numero de alumnos: ");
    scanf("%d", &nAlumnos);
    printf("Ingrese el numero de notas por alumno: ");
    scanf("%d", &nNotas);

    for(int i = 1; i <= nAlumnos; i++){
        suma = 0.0;
        printf("Alumno %d:\n", i);
        for(int j = 1; j <= nNotas; j++){
            float nota;
            printf("  Ingrese la nota %d: ", j);
            scanf("%f", &nota);
            suma += nota;
        }
        promedio = suma / nNotas;
        if (promedio > maxPromedio) {
            maxPromedio = promedio;
            index = i;
        }
        promedioGeneral += promedio;
        if (promedio >= 6.0) {
            porcentajeAprobados += 1.0;
        }
        printf("  Promedio del alumno %d: %.2f\n", i, promedio);
    }
    promedioGeneral /= nAlumnos;
    porcentajeAprobados = (porcentajeAprobados / nAlumnos) * 100;
    printf("Promedio general de la clase: %.2f\n", promedioGeneral);
    printf("Porcentaje de alumnos aprobados: %.2f%%\n", porcentajeAprobados);
    printf("El alumno con el promedio mas alto es Alumno %d con un promedio de %.2f\n", index, maxPromedio);
    return 0;
}