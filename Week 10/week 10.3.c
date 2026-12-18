#include <stdio.h>
void transpose(int matrix[10][10], int rows, int cols);
int main(){
    int matrix[10][10];
    int rows, cols, i, j;
    printf("Enter the number of rows and columns: ");
    scanf("%d %d", &rows, &cols);
    printf("Enter the elements of the matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    printf("\nOriginal Matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
    // Function call
    transpose(matrix, rows, cols);
    return 0;
}

void transpose(int matrix[10][10], int rows, int cols)
{
    int i, j;
    printf("\nTranspose of the Matrix:\n");
    for (i = 0; i < cols; i++) {
        for (j = 0; j < rows; j++)
        {
            printf("%d\t", matrix[j][i]);
        }
        printf("\n");
    }
}