//matrixfunc.c
#include <stdio.h>
#include "matrixfunc.h"

// Функция 3: Индексы (строка и столбец) максимального элемента
void f1(int *mat, size_t strocki, size_t stolb) {
    int max = *mat;
    size_t max_strocki = 0;
    size_t max_stolb = 0;

    for (size_t i = 0; i < strocki; i++) {
        for (size_t j = 0; j < stolb; j++) {
            if (*(mat + i * stolb + j) > max) {
                max = *(mat + i * stolb + j);
                max_strocki = i;
                max_stolb = j;
            }
        }
    }
    printf("Строка: %zu Столбец: %zu значение: %d)\n", max_strocki, max_stolb, max);
}

// Функция 16: Сумма элементов ниже заданного k
int f2(int *mat, size_t strocki, size_t stolb, int k) {
    int sum = 0;

    for (size_t i = 0; i < strocki; i++) {
        for (size_t j = 0; j < stolb; j++) {
            if (*(mat + i * stolb + j) < k) {
                sum += *(mat + i * stolb + j);
            }
        }
    }
    return sum;
}

// Функция 25: Сумма элементов главной диагонали
int f3(int *mat, size_t strocki, size_t stolb) {
    int sum = 0;

    for (size_t i = 0; i < strocki; i++) {
        for (size_t j = 0; j < stolb; j++) {
            if (i == j) {
                sum += *(mat + i * stolb + j);
            }
        }
    }
    return sum;
}
// с вывод
void print_mat(int *mat, size_t strocki, size_t stolb) {
    for (size_t i = 0; i < strocki; i++) {
        for (size_t j = 0; j < stolb; j++) {
            printf("%d (%p)\t", *(mat + i * stolb + j), mat + i * stolb + j);
        }
        printf("\n");
    }
}
