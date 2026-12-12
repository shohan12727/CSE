#include <stdio.h>

int main()
{

    int i, num;

    printf("Enter the total number of elements in the array: ");
    scanf("%d", &num);
    int array[num];
    printf("Enter the each elements of the array: \n");

    for (i = 0; i < num; i++)
    {
        scanf("%d", &array[i]);
    }

    for (i = 0; i < num; i++)
    {
        printf("%d ", array[i]);
    }

    return 0;
}