#include <stdio.h>
#include <string.h>

void AGREGAR_NOMBRE(char nombre[]) {
    char nombre_temp[100];
    
    printf("Ingresa nombre del estudiante: ");
    scanf(" %[^\n]", nombre_temp);
    
    if (strlen(nombre_temp) == 0) {
        printf("Error: Nombre no puede estar vacio\n");
        nombre[0] = '\0';
        return;
    }
    
    strcpy(nombre, nombre_temp);
}

void AGREGAR_MATRICULA(int matricula[]) {
    int matricula_temp;
    int index = 0;
    
    while (matricula[index] != 0) {
        index++;
    }    
    printf("Ingresa matricula (9 digitos): ");
    scanf("%d", &matricula_temp);
    
    if (matricula_temp >= 100000000 && matricula_temp <= 999999999) {
        matricula[index] = matricula_temp;
    } else {
        printf("Error: Matricula invalida\n");
        matricula[index] = -1;
    }
}

void AGREGAR_CALIFICACION(float calificacion[]) {
    float calificacion_temp;
    int index = 0;
    
    while (calificacion[index] != 0) {
        index++;
    }
    
    printf("Ingresa calificacion (0-10): ");
    scanf("%f", &calificacion_temp);
    
    if (calificacion_temp >= 0 && calificacion_temp <= 10) {
        calificacion[index] = calificacion_temp;
    } else {
        printf("Error: Calificacion invalida\n");
        calificacion[index] = -1;
    }
}

void PASAR_DATOS_A_ARCHIVO(int matricula[], char nombre[][100], float calificacion[], int contador) {
    FILE *archivo = fopen("escolar.txt", "w");
    
    if (archivo == NULL) {
        printf("Error al crear el archivo\n");
        return;
    }
    
    fprintf(archivo, "SISTEMA DE REGISTRO ESCOLAR\n");
    fprintf(archivo, "============================\n");
    
    for (int i = 0; i < contador; i++) {
        fprintf(archivo, "Estudiante %d:\n", i + 1);
        fprintf(archivo, "Matricula: %d\n", matricula[i]);
        fprintf(archivo, "Nombre: %s\n", nombre[i]);
        fprintf(archivo, "Calificacion: %.1f\n", calificacion[i]);
        fprintf(archivo, "------------------------\n");
    }
    
    fclose(archivo);
    printf("Datos guardados en escolar.txt\n");
}

int main() {
    int matricula[100] = {0};
    char nombre[100][100] = {0};
    float calificacion[100] = {0};
    int contador = 0;
    char respuesta[10];
    
    printf("SISTEMA DE REGISTRO ESCOLAR\n");
    
    do {
        printf("\n--- Estudiante %d ---\n", contador + 1);
        
        AGREGAR_MATRICULA(matricula);
        if (matricula[contador] == -1) continue;
        
        AGREGAR_NOMBRE(nombre[contador]);
        if (strlen(nombre[contador]) == 0) continue;
        
        AGREGAR_CALIFICACION(calificacion);
        if (calificacion[contador] == -1) continue;
        
        contador++;
        
        printf("\n¿Deseas agregar otro estudiante? (si/no): ");
        scanf("%s", respuesta);
        
    } while (strcmp(respuesta, "si") == 0 && contador < 100);
    
    PASAR_DATOS_A_ARCHIVO(matricula, nombre, calificacion, contador);
    
    return 0;
}