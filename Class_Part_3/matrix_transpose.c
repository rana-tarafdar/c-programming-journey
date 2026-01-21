#include <stdio.h>

int transpose( int matrix[3][3], int matrix_t[3][3]); 

int transpose( int matrix[3][3], int matrix_t[3][3]) {
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            matrix_t[j][i] = matrix[i][j];
        }
    }
    return 0;
}

int main(){
    int matrix[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    int matrix_t[3][3];
    
    transpose(matrix, matrix_t);

    printf("Original Matrix:\n");
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
    printf("Transposed Matrix:\n");
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            printf("%d ", matrix_t[i][j]);
        }
        printf("\n");
    }

    return 0;
}
