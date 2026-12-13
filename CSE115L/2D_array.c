#include <stdio.h>

int main()
{

    int A[3][3], B[3][3], row, col;

    printf("Enter elements in matrix of size 3X3: (Matrix-A)\n");

    for (row = 0; row < 3; row++)
    {
        for (col = 0; col < 3; col++)
        {
            scanf("%d", &A[row][col]);
        }
    }

    //  compute transpose
    for (row = 0; row < 3; row++)
    {
        for (col = 0; col < 3; col++)
        {
            B[col][row] = A[row][col];
        }
        printf("\n");
    }

    printf("Original matrix \n");
    for (row = 0; row < 3; row++)
    {
        for (col = 0; col < 3; col++)
        {
            printf("%d ", A[row][col]);
        }
    }

    printf("\n Transpose matrix \n");

    for (row = 0; row < 3; row++)
    {
        for (col = 0; col < 3; col++)
        {
            printf("%d ", B[row][col]);
        }
        printf("\n");
    }

    return 0;
}