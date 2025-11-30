#include <stdio.h>
#include <stdlib.h>

void imprimirMatriz(double matriz[][20], int filas, int columnas) {
    printf("\n");
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            if (j == columnas - 1) printf("| ");
            printf("%8.2f ", matriz[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

void gaussJordan(double matriz[][20], int n) {
    int columnas = n + 1;
    
    for (int i = 0; i < n; i++) {
        // Hacer pivote 1
        double pivote = matriz[i][i];
        if (pivote == 0) {
            printf("Error: Pivote cero en posicion (%d,%d)\n", i+1, i+1);
            return;
        }
        
        for (int j = 0; j < columnas; j++) {
            matriz[i][j] /= pivote;
        }
        
        printf("Pivote 1 en fila %d:", i+1);
        imprimirMatriz(matriz, n, columnas);
        
        // Eliminar en otras filas
        for (int k = 0; k < n; k++) {
            if (k != i) {
                double factor = matriz[k][i];
                for (int j = 0; j < columnas; j++) {
                    matriz[k][j] -= factor * matriz[i][j];
                }
            }
        }
        
        printf("Despues de eliminar columna %d:", i+1);
        imprimirMatriz(matriz, n, columnas);
    }
}

int main() {
    int n;
    double matriz[10][20]; // 10 filas máximo, 20 columnas máximo (n+1)
    
    printf("=== GAUSS-JORDAN ===\n");
    printf("Tamaño del sistema (n): ");
    scanf("%d", &n);
    
    if (n <= 0 || n > 10) {
        printf("Error: Tamaño debe ser entre 1 y 10\n");
        return 1;
    }
    
    printf("\nIngrese coeficientes y terminos independientes:\n");
    for (int i = 0; i < n; i++) {
        printf("Fila %d: ", i+1);
        for (int j = 0; j <= n; j++) {
            scanf("%lf", &matriz[i][j]);
        }
    }
    
    printf("\nMatriz original:");
    imprimirMatriz(matriz, n, n+1);
    
    gaussJordan(matriz, n);
    
}