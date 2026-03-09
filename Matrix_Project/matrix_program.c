#include <stdio.h>
#define SIZE 5

void multiplyMatrices(int a[SIZE][SIZE], int b[SIZE][SIZE], int result[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            result[i][j] = 0;
            for (int k = 0; k < SIZE; k++) {
                result[i][j] += a[i][k] * b[k][j];
            }
        }
    }
}

void addMatrices(int a[SIZE][SIZE], int b[SIZE][SIZE], int result[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            result[i][j] = a[i][j] + b[i][j];
        }
    }
}

void transposeMatrix(int a[SIZE][SIZE], int result[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            result[i][j] = a[j][i];
        }
    }
}

void printMatrix(int a[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            printf("%4d ", a[i][j]);
        }
        printf("\n");
    }
}
int main(void) {
    int m1[SIZE][SIZE];
    int m2[SIZE][SIZE];
    int result[SIZE][SIZE];

    printf("Enter values for Matrix 1 (5 integers per row):\n");
    for (int i = 0; i < SIZE; i++) {
        printf("Row %d: ", i);
        for (int j = 0; j < SIZE; j++) {
            while (scanf("%d", &m1[i][j]) != 1) {
                printf("Invalid input. Enter an integer: ");
                while (getchar() != '\n');
            }
        }
    }

    printf("Enter values for Matrix 2 (5 integers per row):\n");
    for (int i = 0; i < SIZE; i++) {
        printf("Row %d: ", i);
        for (int j = 0; j < SIZE; j++) {
            while (scanf("%d", &m2[i][j]) != 1) {
                printf("Invalid input. Enter an integer: ");
                while (getchar() != '\n');
            }
        }
    }


    printf("Matrix 1:\n");
    printMatrix(m1);

    printf("Matrix 2:\n");
    printMatrix(m2);

    printf("\nSum of Matrix 1 and Matrix 2:\n");
    addMatrices(m1, m2, result);
    printMatrix(result);

    printf("\nProduct of Matrix 1 and Matrix 2:\n");
    multiplyMatrices(m1, m2, result);
    printMatrix(result);

    printf("\nTranspose of Matrix 1:\n");
    transposeMatrix(m1, result);
    printMatrix(result);

    printf("\nTranspose of Matrix 2:\n");
    transposeMatrix(m2, result);
    printMatrix(result);

    return 0;
}