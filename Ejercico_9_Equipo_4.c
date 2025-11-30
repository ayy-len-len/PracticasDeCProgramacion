#include <stdio.h>

int main() {
    float voltaje, corriente, resistencia;
    float resultado;

    printf("Ingresa el voltaje (V), si no tienes el dato escribe 0: ");
    scanf("%f", &voltaje);

    printf("Ingresa la corriente (A), si no tienes el dato escribe 0: ");
    scanf("%f", &corriente);

    printf("Ingresa la resistencia (Ohm), si no tienes el dato escribe 0: ");
    scanf("%f", &resistencia);

    // ──────────────── VERIFICAR QUÉ OPERACIÓN HACER ────────────────
    if (resistencia != 0 && corriente != 0 && voltaje == 0) 
    {
        // Calcular Voltaje
        resultado = resistencia * corriente;
        printf("\nOperacion realizada: Voltaje = Resistencia * Corriente\n");
        printf("Resultado: %.2f Voltios\n", resultado);
    }
    else if (voltaje != 0 && corriente != 0 && resistencia == 0) 
    {
        // Calcular Resistencia
        resultado = voltaje / corriente;
        printf("\nOperacion realizada: Resistencia = Voltaje / Corriente\n");
        printf("Resultado: %.2f Ohmios\n", resultado);
    }
    else if (voltaje != 0 && resistencia != 0 && corriente == 0)
    {
        // Calcular Corriente
        resultado = voltaje / resistencia;
        printf("\nOperacion realizada: Corriente = Voltaje / Resistencia\n");
        printf("Resultado: %.2f Amperes\n", resultado);
    }
    else {
        printf("\nDatos insuficientes o datos incorrectos.\n");
        return 0;
    }

    //  MOSTRAR DATOS INGRESADOS 
    printf("\nDatos Ingresados: \n");
    printf("Voltaje: %.2f V\n", voltaje);
    printf("Corriente: %.2f A\n", corriente);
    printf("Resistencia: %.2f Ohm\n", resistencia);

    return 0;
}