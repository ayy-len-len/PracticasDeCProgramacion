#include<stdio.h>

int main(){
    int nMesesPagados;
    int Mensualidad;
    int totalMeses = 6;
    int mesActual = 1;
    int primeraVez = 1;
    
    printf("Ingrese el valor de la mensualidad: ");
    scanf("%d", &Mensualidad);
    
    while(mesActual <= totalMeses){
        printf("Ingrese el numero de meses que pagara en el mes %d: ", mesActual);
        scanf("%d", &nMesesPagados);
        
        if(primeraVez == 1 && nMesesPagados == totalMeses){
            int descuento = Mensualidad * 0.08;
            int totalConDescuento = (Mensualidad * nMesesPagados) - descuento;
            printf("Se aplico un descuento del 8%%, el total a pagar es: %d\n", totalConDescuento);
            mesActual = totalMeses + 1;
        }
        else if(nMesesPagados == 1){
            printf("Mensualidad normal: %d\n", Mensualidad);
            mesActual++;
            primeraVez = 0;
        }
        else if(nMesesPagados > 1){
            int totalPagar = Mensualidad * nMesesPagados;
            int mesesAdelantados = nMesesPagados - 1;
            printf("Adelanto %d meses. Total a pagar: %d\n", mesesAdelantados, totalPagar);
            mesActual += nMesesPagados;
            primeraVez = 0;
        }
    }
    
    return 0;
}