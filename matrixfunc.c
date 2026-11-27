#include <stdio.h>
#include "matrixfunc.h"

// Размер
void razmer(int *strocki, int *stolb) {
    printf("Введите размер матрицы\n");
    printf("Кол-во строк: ");
    scanf("%d", strocki);
    printf("Кол-во столбцов: ");
    scanf("%d", stolb);
}

// Заполнение
void zapolnenie(int strocki, int stolb, int matrix[][MAXSIZE]) {
    int i = 0;
    int j = 0;

    while (i < strocki) {
        j = 0;
        while (j < stolb) {
            printf("Введите элемент [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
            j++;
        }
        i++;
    }
}

// Представление
void pokaz(int strocki, int stolb, int matrix[][MAXSIZE]) {
    int i = 0;
    int j = 0;

    printf("\nЗначения матрицы:\n");
    while (i < strocki) {
        j = 0;
        while (j < stolb) {
            printf("%4d", matrix[i][j]);
            j++;
        }
        printf("\n");
        i++;
    }

    i = 0;
    printf("\nАдреса элементов матрицы:\n");
    while (i < strocki) {
        j = 0;
        while (j < stolb) {
            printf("%p ", (void *)&matrix[i][j]);
            j++;
        }
        printf("\n");
        i++;
    }
}

// Функция 3: Поиск индексов максимального элемента
int max_mat(int *matemp, size_t strocki1, size_t stolb1, size_t *maxstr, size_t *maxstlb) {
    size_t i = 0, j = 0;
    int max = *matemp;
    *maxstr = 0;
    *maxstlb = 0;

    while (i < strocki1) {
        j = 0;
        while (j < stolb1) {
            if (*(matemp + i * MAXSIZE + j) > max) {
                max = *(matemp + i * MAXSIZE + j);
                *maxstr = i;
                *maxstlb = j;
            }
            j++;
        }
        i++;
    }
    return 0;
}

// Функция 16: Сумма элементов, значения которых ниже k
int sum_mat(int *matemp, size_t strocki1, size_t stolb1, int k, long long *sum) {
    size_t i = 0, j = 0;
    *sum = 0;

    while (i < strocki1) {
        j = 0;
        while (j < stolb1) {
            if (*(matemp + i * MAXSIZE + j) < k) {
                *sum += *(matemp + i * MAXSIZE + j);
            }
            j++;
        }
        i++;
    }
    return 0;
}

// Функция 25: Сумма элементов главной диагонали
int diag_mat(int *matemp, size_t strocki1, size_t stolb1, long long *sum) {
    size_t i = 0, j = 0;
    *sum = 0;

    while (i < strocki1) {
        j = 0;
        while (j < stolb1) {
            if (i == j) {
                *sum += *(matemp + i * MAXSIZE + j);
            }
            j++;
        }
        i++;
    }
    return 0;
}
