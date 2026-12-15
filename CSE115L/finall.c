// array
#include <stdio.h>
void main()
{
    int i, num;
    printf("Enter size of array:");
    scanf("%d", &num);
    int array[num];

    printf("Enter its elements\n");
    for (i = 0; i < num; i++)
        scanf("%d", &array[i]);
    printf("Even numbers in the array are:");
    for (i = 0; i < num; i++)
    {
        if (array[i] % 2 == 0)
            printf("%d \t", array[i]);
    }
    printf("\nOdd numbers in the array are:");
    for (i = 0; i < num; i++)
    {
        if (array[i] % 2 != 0)
            printf("%d \t", array[i]);
    }
}
// passing array as an argument
#include <stdio.h>
double getAverage(int arr[], int size)
{
    int i;
    double avg, sum = 0;
    for (i = 0; i < size; i++)
    {
        sum += arr[i];
    }
    avg = sum / size;
    return avg;
}

void main()
{
    int balance[5] = {1000, 2, 3, 17, 50};
    double avg;
    avg = getAverage(balance, 5);
    printf(“Average is : % f ”, avg);
}

// 2d array

#include <stdio.h>

void main()
{
    int A[3][3], B[3][3], row, col;

    printf("Enter elements in matrix of size 3x3: \n");
    for (row = 0; row < 3; row++)
    {
        for (col = 0; col < 3; col++)
        {
            scanf("%d", &A[row][col]);
        }
    }

    // Compute matrix B: the transpose of matrix A
    for (row = 0; row < 3; row++)
    {
        for (col = 0; col < 3; col++)
        {
            // Store each row of A to each column of matrix B
            B[row][col] = A[col][row];
        }
    }

    // Prints the original matrix A
    printf("\nOriginal matrix: \n");
    for (row = 0; row < 3; row++)
    {
        for (col = 0; col < 3; col++)
        {
            printf("%d ", A[row][col]);
        }
        printf("\n");
    }

    // Prints the transpose of matrix A
    printf("Transpose of matrix A: \n");
    for (row = 0; row < 3; row++)
    {
        for (col = 0; col < 3; col++)
        {
            printf("%d ", B[row][col]);
        }
        printf("\n");
    }
}

// C program to print all natural numbers from 1 to n using recursion.
#include <stdio.h>
int *getRandom();
int main()
{
    int *p;
    p = getRandom();
    printf("address of %d\n", p);
    printf("value at *p : %d\n", *p);
    return 0;
}
int *getRandom()
{
    static int j;
    j = rand() % 10;
    printf("value of j: %d\n", j);
    printf("Address of j: %d\n", &j);
    return &j;
}

// int sum(int n){
//     if(n==0)
//        return 0;
//     else
//        return n+sum(n-1);  /*self call  to function sum() */
// }

// int factorial(int x)
// {
// if (n==1) return 1;
// else return n*factorial(n-1);
// }

// int fibonacci(int i) {
//    if(i == 0) return 0;
//    if(i == 1) return 1;
//    return fibonacci(i-1) + fibonacci(i-2);
// }

#include <stdio.h>

int main()
{
    FILE *fp;
    char text[100];

    // First input and write
    fp = fopen("learning.txt", "w");

    printf("Enter first line: ");
    gets(text);

    fprintf(fp, "%s\n", text);
    fclose(fp);

    // Second input and append
    fp = fopen("learning.txt", "a");

    printf("Enter another line: ");
    gets(text);

    fprintf(fp, "%s\n", text);
    fclose(fp);

    return 0;
}