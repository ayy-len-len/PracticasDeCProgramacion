#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char name[100];
    char id[50];
    int valid = 0;

    printf("Ingrese su nombre completo:\n");
    scanf(" %[^\n]", name);   // Lee nombre con espacios

    // Pedir ID hasta que sea válido
    while (!valid) 
    {
        printf("Ingrese su ID (mínimo 10 dígitos):\n");
        scanf("%s", id);

        int len = strlen(id);
        valid = 1; // Suponemos válido y luego verificamos

        // Verificar longitud mínima
        if (len < 10)
         {
          printf("❌ El ID debe tener al menos 10 dígitos.\n");
          valid = 0;
         }

        // Verificar que todos sean números
        for (int i = 0; i < len; i++) {
            if (!isdigit(id[i])) {
            printf("❌ El ID solo debe contener números.\n");
            valid = 0;
            break;
            }
        }
    }

    printf("\n⁺˚⋆｡°✩₊✩°.ᨰꫀᥣᥴ᥆ꩇꫀ ! ᰔ°｡⋆˚⁺⁺˚⋆｡°✩\n");
    printf(       "\nBienvenido %s\n", name);
    printf(           "\nദ്ദി（• ˕ •マ.ᐟ\n");
    printf("\n⁺˚⋆｡°✩₊✩°｡⋆˚⁺⁺˚⋆｡°✩₊✩°｡⋆˚⁺⁺˚⋆｡°✩\n");

    return 0;
}