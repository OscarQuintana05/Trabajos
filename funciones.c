#include <stdio.h>
#include <string.h>
#include "funciones.h"

// 
// ingresarProductos
// Pide al usuario la cantidad de productos y luego
// ingresa nombre (con espacios) y precio de cada uno.
// Devuelve la cantidad real de productos ingresados.
// 
int ingresarProductos(char nombres[][MAX_NOMBRE], float precios[], int max) {
    int n;
    int i;

    printf("¿Cuantos productos desea ingresar? (maximo %d): ", max);
    scanf("%d", &n);

    getchar();

    if (n < 0) {
        n = 0;
    } else if (n > max) {
        n = max;
    }

    for (i = 0; i < n; i++) {
        printf("\nProducto %d\n", i + 1);

        printf("  Nombre del producto: ");
        fgets(nombres[i], MAX_NOMBRE, stdin);

        size_t len = strlen(nombres[i]);
        if (len > 0 && nombres[i][len - 1] == '\n') {
            nombres[i][len - 1] = '\0';
        }

        printf("  Precio: ");
        scanf("%f", &precios[i]);

        getchar();
    }

    return n;
}

// 
// calcularTotal
// Suma todos los precios y devuelve el total.
// 
float calcularTotal(float precios[], int n) {
    float total = 0.0f;
    int i;

    for (i = 0; i < n; i++) {
        total += precios[i];
    }

    return total;
}

// 
// indiceMasCaro
// Devuelve el índice del producto con mayor precio.
// Si n <= 0, devuelve 0 (por simplicidad).
// 
int indiceMasCaro(float precios[], int n) {
    if (n <= 0) {
        return 0;
    }

    int i;
    int indiceMax = 0;
    float max = precios[0];

    for (i = 1; i < n; i++) {
        if (precios[i] > max) {
            max = precios[i];
            indiceMax = i;
        }
    }

    return indiceMax;
}

// 
// indiceMasBarato
// Devuelve el índice del producto con menor precio.
// Si n <= 0, devuelve 0 (por simplicidad).
// 
int indiceMasBarato(float precios[], int n) {
    if (n <= 0) {
        return 0;
    }

    int i;
    int indiceMin = 0;
    float min = precios[0];

    for (i = 1; i < n; i++) {
        if (precios[i] < min) {
            min = precios[i];
            indiceMin = i;
        }
    }

    return indiceMin;
}

// 
// calcularPromedio
// Devuelve el promedio de los precios.
// Si n == 0, devuelve 0.0.
// 
float calcularPromedio(float precios[], int n) {
    if (n == 0) {
        return 0.0f;
    }

    float total = calcularTotal(precios, n);
    return total / n;
}

// 
// buscarProducto
// Busca un producto por nombre y devuelve su índice.
// Si no lo encuentra, devuelve -1.
// El parámetro 'precios' no es necesario aquí, pero se
// incluye para coincidir con el prototipo del .h
// 
int buscarProducto(char nombres[][MAX_NOMBRE], float precios[], int n, char buscado[]) {
    (void)precios; 

    int i;
    for (i = 0; i < n; i++) {
        if (strcmp(nombres[i], buscado) == 0) {
            return i; 
        }
    }

    return -1; 
}
