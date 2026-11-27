//main.c
#include <stdio.h>
#include "matrixfunc.h"

int main(void) {
    int mat[SIZE][SIZE];
    size_t strocki = 0, stolb = 0;
    int k = 0;
    int c;
    char var;

    do {
        printf("\nВыберите пункт a-g \n"
               "a. Задать размер матрицы (строки, столбцы)\n"
               "b. Заполнить матрицу\n"
               "c. Представление матрицы (значения, адреса элементов)\n"
               "d. Индексы (строка и столбец) максимального элемента\n"
               "e. Сумма элементов ниже заданного k\n"
               "f. Сумма элементов главной диагонали\n"
               "g. Выход\n"
               "Выберите пункт: ");

        if (scanf(" %c", &var) == EOF) {
            break;
        }
        while ((c = getchar()) != '\n' && c != EOF);

        switch (var) {
            case 'a': { // Размер
                printf("Введите количество строк и столбцов (до %d): ", SIZE);
                int r = 0, st = 0;
                int res = scanf("%d %d", &r, &st);
                if (res == EOF) {
                    return 0;
                }
                while ((c = getchar()) != '\n' && c != EOF);

                if (res != 2 || r <= 0 || r > SIZE || st <= 0 || st > SIZE) {
                    printf("Размеры введены неверно!\n");
                    strocki = 0;
                    stolb = 0;
                } else {
                    strocki = (size_t)r;
                    stolb = (size_t)st;
                    printf("Размер установлен: %zu x %zu\n", strocki, stolb);
                }
                break;
            }

            case 'b': // Ввод
                if (strocki == 0 || stolb == 0) {
                    printf("Введи сначала размер!\n");
                } else {
                    printf("Введи элементы матрицы (%zu x %zu):\n", strocki, stolb);
                    for (size_t i = 0; i < strocki; i++) {
                        for (size_t j = 0; j < stolb; j++) {
                            printf("Элемент [%zu][%zu]: ", i, j);
                            int res = scanf("%d", *(mat + i) + j);
                            if (res == EOF) {
                                return 0;
                            }
                            if (res != 1) {
                                printf("Введено некорректно!\n");
                                j--;
                            }
                            while ((c = getchar()) != '\n' && c != EOF);
                        }
                    }
                }
                break;

            case 'c': // Вывод
                if (strocki == 0 || stolb == 0) {
                    printf("Матрица пустая!\n");
                } else {
                    print_mat(&mat[0][0], strocki, stolb);
                }
                break;

            case 'd': // Функция 3
                if (strocki == 0 || stolb == 0) {
                    printf("Матрица пустая!\n");
                } else {
                    f1(&mat[0][0], strocki, stolb);
                }
                break;

            case 'e': // Функция 16
                if (strocki == 0 || stolb == 0) {
                    printf("Матрица пуста\n");
                } else {
                    printf("Введите k: ");
                    int res = scanf("%d", &k);
                    if (res == EOF) {
                        return 0;
                    }
                    while ((c = getchar()) != '\n' && c != EOF);

                    if (res != 1) {
                        printf("Введено некорректно!\n");
                    } else {
                        printf("Сумма элементов ниже %d: %d\n", k, f2(&mat[0][0], strocki, stolb, k));
                    }
                }
                break;

            case 'f': // Функция 25
                if (strocki == 0 || stolb == 0) {
                    printf("Матрица пуста\n");
                } else {
                    printf("Сумма главной диагонали: %d\n", f3(&mat[0][0], strocki, stolb));
                }
                break;

            case 'g':
                printf("пока пока\n");
                break;

            default:
                printf("Неверная команда!\n");
                break;
        }
    } while (var != 'g' && var != 'G');

    return 0;
}
s