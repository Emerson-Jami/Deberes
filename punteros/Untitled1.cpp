/*include <stdio.h>

int main() {
    int a = 10;
    int *p; 
    
    p = &a; 
    
    printf("Valor de a: %d\n", a);
    printf("Direccion de a (&a): %p\n", (void*)&a);
    printf("Valor almacenado en el puntero p: %p\n", (void*)p);
    printf("Valor apuntado por p (*p): %d\n", *p);
    
    return 0;
}
#include <stdio.h>

int main() {
    int x = 25;
    int *ptr = &x;
    
    printf("Valor inicial de x: %d\n", x);
    
    *ptr = 50; 
    
    printf("Nuevo valor de x: %d\n", x);
    return 0;
}
#include <stdio.h>

int main() {
    int n = 100;
    int *p1, *p2;
    
    p1 = &n;
    p2 = p1; 
    
    printf("Valor via p1: %d\n", *p1);
    printf("Valor via p2: %d\n", *p2);
    printf("Direccion p1: %p | Direccion p2: %p\n", (void*)p1, (void*)p2);
    
    return 0;
}
#include <stdio.h>

int main() {
    int v1 = 40, v2 = 20;
    int *p1 = &v1, *p2 = &v2;
    int suma, producto;
    
    suma = *p1 + *p2;
    producto = (*p1) * (*p2);
    
    printf("Suma de los valores apuntados: %d\n", suma);
    printf("Producto de los valores apuntados: %d\n", producto);
    
    return 0;
}
#include <stdio.h>

void intercambiar(int *a, int *b) {
    int aux = *a;
    *a = *b;
    *b = aux;
}

int main() {
    int num1 = 5, num2 = 9;
    printf("Antes: num1 = %d, num2 = %d\n", num1, num2);
    
    intercambiar(&num1, &num2);
    
    printf("Despues: num1 = %d, num2 = %d\n", num1, num2);
    return 0;
}
#include <stdio.h>

int main() {
    char *pc;
    int *pi;
    double *pd;
    
    printf("Tamano de puntero char: %lu bytes\n", sizeof(pc));
    printf("Tamano de puntero int: %lu bytes\n", sizeof(pi));
    printf("Tamano de puntero double: %lu bytes\n", sizeof(pd));
    
    return 0;
}
#include <stdio.h>

int main() {
    char *pc;
    int *pi;
    double *pd;
    
    printf("Tamano de puntero char: %lu bytes\n", sizeof(pc));
    printf("Tamano de puntero int: %lu bytes\n", sizeof(pi));
    printf("Tamano de puntero double: %lu bytes\n", sizeof(pd));
    
    return 0;
}
#include <stdio.h>

int main() {
    int vec[3] = {10, 20, 30};
    int *p = vec; 
    
    printf("Elemento 0: %d\n", *p);
    printf("Elemento 1: %d\n", *(p + 1));
    printf("Elemento 2: %d\n", *(p + 2));
    
    return 0;
}
#include <stdio.h>

int main() {
    int numeros[] = {5, 15, 25, 35, 45};
    int *p = numeros;
    int i;
    
    for(i = 0; i < 5; i++) {
        printf("Posicion %d -> Direccion: %p -> Valor: %d\n", i, (void*)p, *p);
        p++; // Avanza al siguiente elemento segun el tamaño de 'int'
    }
    
    return 0;
}
#include <stdio.h>

int main() {
    int datos[4] = {2, 4, 6, 8};
    int *p = datos;
    int suma = 0, i;
    
    for(i = 0; i < 4; i++) {
        suma += *(p + i);
    }
    
    printf("La suma total de los elementos es: %d\n", suma);
    return 0;
}*/
#include <stdio.h>

int main() {
    int *ptr = NULL; 
    
    if (ptr == NULL) {
        printf("El puntero esta vacio (NULL). No se puede acceder a valores.\n");
    }
    
    int x = 77;
    ptr = &x;
    
    if (ptr != NULL) {
        printf("El puntero ahora es valido. Apunta al valor: %d\n", *ptr);
    }
    
    return 0;
}
