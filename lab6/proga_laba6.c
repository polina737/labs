#include <stdio.h>
#include <stdlib.h>
void print_mat(int n, int **mat) {
    for (int i = 0; i < n; i++ ) {
        for (int j = 0; j < n; j++ ) {
            printf("%d\t", mat[i][j]);
        }
        printf("\n");
    }
}
int main(void) {
    int N;
    printf("Введите размер матрицы (от 1 до 3): ");
    if (scanf("%d", &N) != 1 || N<1 || N>3) {
        printf("Неверный размер матрицы\n");
        return 1;
    }
    int **mat = malloc(N * sizeof(*mat));
    if (mat == NULL) {
        printf("Error malloc!\n");
        return 1;
    }
    printf("Введите элементы матрицы %dx%d:\n", N, N);
    for (int i = 0; i < N; i++){
        mat[i] = malloc(N * sizeof(**mat));
        if (mat[i] == NULL) {
            printf("Error malloc!\n");
            return 1;
        }
        for (int j = 0; j < N; j++) {
            scanf("%d", &mat[i][j]);
        }
    }
    print_mat(mat);
    printf("Матрица: \n");

    int det = 0;
    if (N == 1) {
        det = mat[0][0];
    }
    else if (N == 2) {
        det = mat[0][0] * mat[1][1] - mat[0][1] * mat[1][0];
    }
    else if (N == 3) {
        det = mat[0][0] * mat[1][1] * mat[2][2] +
              mat[0][1] * mat[1][2] * mat[2][0] +
              mat[0][2] * mat[1][0] * mat[2][1] -
              mat[0][2] * mat[1][1] * mat[2][0] -
              mat[0][0] * mat[1][2] * mat[2][1] -
              mat[0][1] * mat[1][0] * mat[2][2];
    }
    printf("Определитель: %d\n", det);

    for (int i = 0; i < N; i++) {
        free(mat[i]);
        mat[i] = NULL;
    }
    free(mat);
    mat = NULL;
    return 0;
}