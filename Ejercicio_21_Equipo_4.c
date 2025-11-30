#include <stdio.h>
#include <stdlib.h>

int suma(int num1, int num2)
{
    int sum;
    sum = num1 + num2;
    return sum;
}

float division(float num1, float num2)
{
    float result;
    result = num1 / num2;
    return result;
}

int multiplicadoalcuadrado(int a1)
{
    int a2;
    a2 = a1 * a1;
    return a2;
}

int resta(int num1, int num2)
{
    int rest;
    rest = num1 - num2;
    return rest;
}

int product(int n1, int n2)
{
    int mult;
    mult = n1 * n2;
    return mult;
}

int main()
{
    printf("Seleccione la opcion deseada:\n");
    printf("1 suma\n2 resta\n3 multiplicacion\n4 division\n5 cuadrado\n");
    int option;
    scanf("%d", &option);
    
    float num1, num2;
    
    if (option == 5)
    {
        printf("Ingresa el numero: ");
        scanf("%f", &num1);
    }
    else 
    {
        printf("Ingresa el numero1: ");
        scanf("%f", &num1);
        printf("Ingresa el numero2: ");
        scanf("%f", &num2);
    }
    
    switch(option)
    {
    case 1:
        printf("seleccionaste operacion suma\n");
        printf("%d\n", suma((int)num1, (int)num2));
        break;
    case 2:
        printf("seleccionaste operacion resta\n");
        printf("%d\n", resta((int)num1, (int)num2));
        break;
    case 3:
        printf("seleccionaste operacion multiplicacion\n");
        printf("%d\n", product((int)num1, (int)num2));
        break;
    case 4:
        printf("seleccionaste operacion division\n");
        printf("%f\n", division(num1, num2));
        break;
    case 5: 
        printf("seleccionaste operacion cuadrado\n");
        printf("%d\n", multiplicadoalcuadrado((int)num1));
        break;
    default:
        printf("Operacion no existente\n");
    }
    
    return 0;
}