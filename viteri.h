#ifndef VITERI_H
#define VITERI_H
 
#define MAX_PRODUCTOS 5
 
struct Producto {
    char nombre[30];
    float precio;
    int cantidad;
};
 
void ingresarProductos(struct Producto producto[], int n);
void mostrarProductos(struct Producto producto[], int n);
float totalInventario(struct Producto producto[], int n);
 
#endif
 