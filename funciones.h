#include <stdio.h>

int ingresarProductos(char nombres[][20], float precios[], int max);
float calcularTotal(float precios[], int n);
int indiceMasCaro(float precios[], int n);
int indiceMasBarato(float precios[], int n);
float calcularPromedio(float precios[], int n);
int buscarProducto(char nombres[][20], float precios[], int n, char buscado[]);
