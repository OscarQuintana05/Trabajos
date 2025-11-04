#include <stdio.h>
#include <string.h>
#include "funciones.h"

int main() {
    char nombres[MAX_PRODUCTOS][MAX_NOMBRE];
    float precios[MAX_PRODUCTOS];
    int cantidad = 0;
    int opcion;

    cantidad = ingresarProductos(nombres, precios, MAX_PRODUCTOS);

    do {
        printf("\n===== MENU INVENTARIO =====\n");
        printf("1. Mostrar precio total del inventario\n");
        printf("2. Mostrar producto mas caro y mas barato\n");
        printf("3. Mostrar precio promedio\n");
        printf("4. Buscar producto por nombre\n");
        printf("5. Listar todos los productos\n");
        printf("0. Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);

        switch (opcion) {
            case 1: {
                float total = calcularTotal(precios, cantidad);
                printf("\nPrecio total del inventario: %.2f\n", total);
                break;
            }

            case 2: {
                int idxCaro = indiceMasCaro(precios, cantidad);
                int idxBarato = indiceMasBarato(precios, cantidad);
                printf("\nProducto mas caro: %s (%.2f)\n",
                       nombres[idxCaro], precios[idxCaro]);
                printf("Producto mas barato: %s (%.2f)\n",
                       nombres[idxBarato], precios[idxBarato]);
                break;
            }

            case 3: {
                float prom = calcularPromedio(precios, cantidad);
                printf("\nPrecio promedio: %.2f\n", prom);
                break;
            }

            case 4: {
                char buscado[MAX_NOMBRE];
                printf("\nIngrese el nombre del producto a buscar: ");
                getchar(); 
                fgets(buscado, MAX_NOMBRE, stdin);
                size_t len = strlen(buscado);
                if (len > 0 && buscado[len - 1] == '\n') {
                    buscado[len - 1] = '\0';
                }

                int idx = buscarProducto(nombres, precios, cantidad, buscado);
                if (idx == -1) {
                    printf("Producto no encontrado.\n");
                } else {
                    printf("Producto encontrado: %s, precio: %.2f\n",
                           nombres[idx], precios[idx]);
                }
                break;
            }

            case 5: {
                printf("\nLISTA DE PRODUCTOS:\n");
                for (int i = 0; i < cantidad; i++) {
                    printf("%d) %s - %.2f\n", i + 1, nombres[i], precios[i]);
                }
                break;
            }

            case 0:
                printf("\nSaliendo del programa...\n");
                break;

            default:
                printf("\nOpcion invalida. Intente nuevamente.\n");
        }

    } while (opcion != 0);

    return 0;
}
 
