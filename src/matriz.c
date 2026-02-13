#include "matriz.h"

#include <stdio.h>

struct Matriz
{
    double **data;
    size_t rows;
    size_t cols;
};

Matriz* matriz_create(size_t rows, size_t cols) {
    Matriz* matriz = malloc(sizeof(Matriz));
    matriz->data = malloc(sizeof(double*) * rows);
    for (size_t i = 0; i < rows; i++) {
        matriz->data[i] = calloc(cols, sizeof(double));
    }
    matriz->cols = cols;
    matriz->rows = rows;

    return matriz;
}
 
void matriz_destroy(Matriz* matriz) {
    for (size_t i = 0; i < matriz->rows; i++) {
        free(matriz->data[i]);
    }
    free(matriz->data);
    free(matriz);
}

void matriz_print(const Matriz* matriz) {
    for (size_t i = 0; i < matriz->rows; i++) {
        for (size_t j = 0; j < matriz->cols; j++) {
            printf("%.2f ", matriz->data[i][j]);
        }
        printf("\n");
    }
}

double matriz_get(const Matriz* matriz, size_t row, size_t col){
    if (row < 0 || row > matriz->rows || col < 0 || col > matriz->cols) {
        printf("Coordenadas invalidas. Retornando 0");
        return 0;
    }
    return matriz->data[row][col];
}

void matriz_set(Matriz* matriz, size_t row, size_t col, double value){
    if (row < 0 || row > matriz->rows || col < 0 || col > matriz->cols) {
        printf("Coordenadas invalidas.");
        return;
    }
    matriz->data[row][col] = value;
}

size_t matriz_rows(const Matriz* matriz) {
    return matriz->rows;
}

size_t matriz_cols(const Matriz* matriz) {
    return matriz->cols;
}