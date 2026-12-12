// Write a program to accept a matrix from the user and print the sum of all elements.
#include <stdio.h>

int main() {
    int matrix[3][3];
    int sum = 0;
    int i, j;

    printf("Enter the elements of the matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("Enter element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
            sum += matrix[i][j];
        }
    }

    printf("The sum of all elements in the matrix is: %d\n", sum);

    return 0;
}