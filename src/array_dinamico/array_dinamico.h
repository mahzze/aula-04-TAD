#ifndef ARRAY_DINAMICO_H
#define ARRAY_DINAMICO_H

#include <stdlib.h>

typedef struct array_dinamico array_dinamico;

array_dinamico* array_dinamico_create(void);
void array_dinamico_destroy(array_dinamico* array);
void array_dinamico_print(array_dinamico* array);
void array_dinamico_set(array_dinamico* array, size_t index, int value);
size_t array_dinamico_add(array_dinamico* array, int value);
int array_dinamico_get(array_dinamico* array, size_t index);
size_t array_dinamico_capacity(array_dinamico* array);

#endif