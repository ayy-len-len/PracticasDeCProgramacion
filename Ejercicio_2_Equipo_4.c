#include<stdio.h>
#include <stdlib.h>


//El objetivo de este programa es calcular los porcentajes
// de proyectos aprovados y no aprovados en la industria
int main()
{
    int Approved;
    int Noapproved;
    int ProyecT;
    float PorcientoP;
    float PorcientoNA;
    
    printf("Ingrese el total de proyectos presentados: \n");
    scanf("%d",&ProyecT);
    
    printf("Ingrese los proyectos aprovados: \n");
    scanf("%d",&Approved);
    
    printf("Ingrese los proyectos que no fueron aprovados: \n");
    scanf("%d",&Noapproved);
    
    /*Calculo del procentaje de proyectos aprobados y no aprobados*/
        
    PorcientoP= (float) Approved/ProyecT*100;
    PorcientoNA= (float) Noapproved/ProyecT*100;
    
    printf("El procentaje de proyectos aprovados es:\n");
    printf("%.2f%%",PorcientoP);
    
    printf("\nEl porcentaje de proyectos no aprovados es: \n");
    printf("%.2f%%",PorcientoNA);
    
    return 0; 
}

