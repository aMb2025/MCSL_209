/**
 * @file    session1_Q1_matrix_mul.c
 * @brief   Matrix multiplication of two 2-D arrays
 * @date    2026-12-28
 *
 * @question Write a program in C language that accepts two matrices an input and prints their product.
 * @input  Two matrices A and B in two-dimentional arrays
 * - Matrix 1 (2x3): {{10, 20, 30}, {30, 40, 50}}
 * - Matrix 2 (3x2): {{23, 11}, {16, 18}, {5, 6}}
 * @output  Matrix C which is result of A X B in the form of two dimentioanl array
 * 700 650
 * 1580 1350
 */
#include <stdio.h>
#define matrix_row(m)(sizeof(m)/sizeof((m)[0]))
#define matrix_col(m)(sizeof((m)[0])/sizeof((m)[0][0]))
// multiline macros
#define print_matrix_size(name, m)do{\
    printf("%s: %zux%zu", name, matrix_row((m)), matrix_col((m)));\
}while(0)

int A[2][3] = {
        {10, 20, 30}, // Row 0
        {30, 40, 50}  // Row 1
    };
int B[3][2] = {
        {23, 11}, // Row 0
        {16, 18},  // Row 1
        {5, 6}  //  Row 2
    };

void matrix_product(int r1, int c1, int m1[r1][c1], int r2, int c2, int m2[r2][c2], int res[r1][c2]){
    for (int i=0; i<r1; i++){
        for(int j=0; j<c2; j++){
            res[i][j]=0;
            for(int k=0; k<c1; k++){
                res[i][j] += m1[i][k]*m2[k][j];
            }
        }
    }
    for (int l=0;l<r1;l++){
        for (int m=0;m<c2;m++){
            printf("%d ",res[l][m]);
        }
        printf("\n");
    }
}

int main()
{
    print_matrix_size("Matrix 1",A);
    printf("\n");
    print_matrix_size("Matrix 2",B);
    printf("\n");
    int r1 = matrix_row(A);
    int c1 = matrix_col(A);
    int r2 = matrix_row(B);
    int c2 = matrix_col(B);
    if (c1 != r2) {
        printf("Error: Incompatible matrix dimensions.\n");
        return 1;
    }
    printf("=======================\n");
    printf("Matrix multiplication:\n");
    int C[r1][c2];
    matrix_product(r1,c1,A,r2,c2,B,C);
    return 0;
}
