#include<stdio.h>
#include<stdlib.h>

int main() {
  printf("¿Cuantos producotos desea cobrar?: ");
  int nProducts;
  int S = 0;
  int I = 1;
  scanf("%d",&nProducts);
  while (I <= nProducts) {
      int price;
      printf("Ingrese el precio del producto %d $",I);
      scanf("%d", &price);
      S = S + price;
      I = I + 1;
    }
    printf("El total a pagar es: $%d\n", S);
    return 0;
}