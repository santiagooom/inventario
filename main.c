#include <stdio.h>
#include "viteri.h"
 
int main(void) {
    struct Producto productos[MAX_PRODUCTOS];
 
    ingresarProductos(productos, MAX_PRODUCTOS);
    mostrarProductos(productos, MAX_PRODUCTOS);
 
    printf("\nTOTAL INVENTARIO: %.2f\n", totalInventario(productos, MAX_PRODUCTOS));
 
    return 0;
}
 