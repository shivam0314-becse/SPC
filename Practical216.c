/*
Question 24: Use array concept to find transpose of a matrix.
*/
#include <stdio.h>

int main(void)
{
    int a[10][10], rows, cols, i, j;

    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &cols);

    if (rows < 1 || cols < 1 || rows > 10 || cols > 10) {
        printf("Invalid matrix size.\n");
        return 0;
    }

    printf("Enter matrix elements:\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            scanf("%d", &a[i][j]);

    printf("Transpose of matrix:\n");
    for (j = 0; j < cols; j++) {
        for (i = 0; i < rows; i++)
            printf("%d ", a[i][j]);
        printf("\n");
    }

    return 0;
}
