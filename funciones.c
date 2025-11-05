#include <stdio.h>
#include <string.h>
#include "funciones.h"

int ingresarProductos(char nombres[][20], float precios[], int max) {
    int n, i;

    printf("Cuantos productos desea ingresar? (maximo %d): ", max);
    scanf("%d", &n);
    getchar();

    if (n < 0) n = 0;
    else if (n > max) n = max;

    for (i = 0; i < n; i++) {
        printf("\nProducto %d\n", i + 1);
        printf("  Nombre del producto: ");
        fgets(nombres[i], 20, stdin);
        size_t len = strlen(nombres[i]);
        if (len > 0 && nombres[i][len - 1] == '\n')
            nombres[i][len - 1] = '\0';

        printf("  Precio: ");
        scanf("%f", &precios[i]);
        getchar();
    }

    return n;
}

float calcularTotal(float precios[], int n) {
    float total = 0.0f;
    for (int i = 0; i < n; i++)
        total += precios[i];
    return total;
}

int indiceMasCaro(float precios[], int n) {
    if (n <= 0) return 0;
    int indiceMax = 0;
    float max = precios[0];
    for (int i = 1; i < n; i++) {
        if (precios[i] > max) {
            max = precios[i];
            indiceMax = i;
        }
    }
    return indiceMax;
}

int indiceMasBarato(float precios[], int n) {
    if (n <= 0) return 0;
    int indiceMin = 0;
    float min = precios[0];
    for (int i = 1; i < n; i++) {
        if (precios[i] < min) {
            min = precios[i];
            indiceMin = i;
        }
    }
    return indiceMin;
}

float calcularPromedio(float precios[], int n) {
    if (n == 0) return 0.0f;
    return calcularTotal(precios, n) / n;
}

int buscarProducto(char nombres[][20], float precios[], int n, char buscado[]) {
    (void)precios;
    for (int i = 0; i < n; i++) {
        if (strcmp(nombres[i], buscado) == 0)
            return i;
    }
    return -1;
}
