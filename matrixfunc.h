//matrixfunc.h
#include <stddef.h>

#define MAXSIZE 100

void razmer(int *strocki, int *stolb);
void zapolnenie(int strocki, int stolb, int matrix[][MAXSIZE]);
void pokaz(int strocki, int stolb, int matrix[][MAXSIZE]);

int max_mat(int *matemp, size_t strocki1, size_t stolb1, size_t *maxstr, size_t *maxstlb);
int sum_mat(int *matemp, size_t strocki1, size_t stolb1, int k, long long *sum);
int diag_mat(int *matemp, size_t strocki1, size_t stolb1, long long *sum);
