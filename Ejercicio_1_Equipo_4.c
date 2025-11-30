#include <stdio.h>
#include <string.h>

int main() {
float R;
float I;
float V;

 printf ("Ingrese el valor de la resistencia  \n");
 scanf ("%f",&R);
 
 printf ("Ingrese el valor de la corriente  \n");
 scanf ("%f",&I);

    V= R*I;
    printf("El voltaje es: %f\n", V);
 
 }

 