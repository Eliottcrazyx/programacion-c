#include <stdio.h>

// Constante global (ejemplo de buen uso)
#define DESCUENTO_MAYOR 0.10

int main() {
    // Variables locales
    float litros;
    float costo_por_litro;
    float total;
    float descuento = 0;

    // Entrada de datos
    printf("Ingrese litros producidos: ");
    scanf("%f", &litros);

    printf("Ingrese costo por litro: ");
    scanf("%f", &costo_por_litro);

    // Cálculo base
    total = litros * costo_por_litro;

    // Aplicación de descuento
    if (litros > 1000) {
        descuento = total * DESCUENTO_MAYOR;
    }

    total = total - descuento;

    // Salida de datos
    printf("Costo total de produccion: %.2f\n", total);
    printf("Descuento aplicado: %.2f\n", descuento);
printf("Costo final: %.2f\n", total);

    return 0;
}
