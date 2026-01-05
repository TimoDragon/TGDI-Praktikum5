#define ZEILEN 4
#define SPALTEN 4
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int matrix_a[ZEILEN][SPALTEN];
int vektor_a[ZEILEN];
int vektor_b[ZEILEN];

void matrix_mult_vec(int matrix[ZEILEN][SPALTEN], int vector[ZEILEN], int result[ZEILEN]);
void print_vektor(int vektor[ZEILEN]);
void print_matrix(int matrix[ZEILEN][SPALTEN]);
void gen_random();

int main(void) {
    gen_random();

    print_matrix(matrix_a);
    printf("\n");
    print_vektor(vektor_a);
    printf("\n");

    int* result = calloc(ZEILEN, sizeof(int));

    matrix_mult_vec(matrix_a, vektor_a, result);
    print_vektor(result);

    free(result);
}

void matrix_mult_vec(int matrix[ZEILEN][SPALTEN], int vector[ZEILEN], int result[ZEILEN]) {
    for (int i = 0; i < ZEILEN; i++) {
        for (int j = 0; j < SPALTEN; j++) {
            result[i] += matrix[i][j] * vector[j];
        }
    }
}

void print_vektor(int vektor[ZEILEN]) {
    for (int i = 0; i < ZEILEN; i++) {
        printf("%03d\n", vektor[i]);
    }
}

void print_matrix(int matrix[ZEILEN][SPALTEN]) {
    for (int i = 0; i < ZEILEN; i++) {
        for (int j = 0; j < SPALTEN; j++) {
            printf("%03d ", matrix[i][j]);
        }
        printf("\n");
    }
}

void gen_random() {
    srand(time(NULL));

    // matrix_a
    for (int i = 0; i < ZEILEN; i++) {
        for (int j = 0; j < SPALTEN; j++) {
            matrix_a[i][j] = (rand() % 64) - 32;
        }
    }

    // vektor_a + vektor_b
    for (int i = 0; i < ZEILEN; i++) {
        vektor_a[i] = (rand() % 64) - 32;
        vektor_b[i] = (rand() % 64) - 32;
    }
}