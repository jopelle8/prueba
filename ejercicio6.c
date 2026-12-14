/*
6) Dadas dos matrices A y B, tales que A∈R
m×n y B∈R
q×p
, escribir un programa
que permita cargar sus dimensiones y sus datos. El programa debe
multiplicarlas (A.B) en caso de ser posible o devolver una señal si la operación
no puede realizarse. Para la estructura de datos considere un tamaño máximo
de 10 (m, n y p pueden tomar valores entre 1 y 10).
Aclaración: para multiplicar matrices, la primera matriz debe tener igual
columnas que filas tenga la segunda (n = q).
La matriz resultante será C∈R
m×p
*/

#include <stdio.h>
#include <stdbool.h>

#define MF 10
typedef int mat_t[MF][MF];

bool multiplicar(mat_t mat1, int n, int m, mat_t mat2, int q, int p, mat_t mat3) {
    int i, j, k;
    bool condicion_de_verdad;

    condicion_de_verdad = false;

    if (n == q) {
        for (int i = 0; i < m; i++) {
        for (int j = 0; j < p; j++) {
            mat3[i][j] = 0;
            for (int k = 0; k < n; k++) {
                mat3[i][j] += mat1[i][k] * mat2[k][j];
            }
        }
    }
    } else {
        printf("La opercion no puede realizarce\n");
        condicion_de_verdad = true;
    }

    return condicion_de_verdad;
}

int main() {
    mat_t mat_1, mat_2, mat_3;
    int n, m, q, p;
    int i, j;
    bool multiplicacion;

    multiplicacion = true;

    while(multiplicacion) {  
        do {
            printf("Ingrese el numero de filas para la matriz A: ");
            scanf("%i", &m);
            printf("Ingrese el numero de filas para la matriz B: ");
            scanf("%i", &q);
            printf("Ingrese el numero de columnas para la matriz A: ");
            scanf("%i", &n);
            printf("Ingrese el numero de columas para la matriz B: ");
            scanf("%i", &p);
        
            if (m > MF || n > MF || p > MF || q > MF) {
                printf("El numero ingresado nu puede sumero el maximo fiscio (%i)\n", MF);
            }
            if (m < 0 || n < 0 || p < 0 || q < 0) {
                printf("El numero debe ser mayor a cero");
            }
        } while (m > MF || n > MF || p > MF || q > MF || m < 0 || n < 0 || p < 0 || q < 0);

       for (i = 0; i < m; i++) {
            for (j = 0; j < n; j++) {
                printf("Ingrese el valor para la posicion [%i][%i]", i, j);
                scanf("%i", &mat_1[i][j]);
            }
        }

        for (i = 0; i < q; i++) {
            for (j = 0; j < p; j++) {
                printf("Ingrese el valor para la posicion [%i][%i]", i, j);
                scanf("%i", &mat_2[i][j]);
            }
        }

        multiplicacion = multiplicar(mat_1, n, m, mat_2, q, p, mat_3);
    }

    for (i = 0; i < m; i++) {
        for (j = 0; j < p; j++) {
            printf("%4i", mat_3[i][j]);
        }
        printf("\n");
    }


    return 0;
}