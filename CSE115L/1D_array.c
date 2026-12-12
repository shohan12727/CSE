// taking array input and print it 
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


//sum of two array 


#include <stdio.h>

int main()
{
    int num;
    printf("Enter number of elements: ");
    scanf("%d", &num);
    int array1[num], array2[num], array3[num];

    printf("Enter 1st array\n");
    for (int i = 0; i < num; i++)
    {
        scanf("%d", &array1[i]);
    }

    printf("Enter 2nd array\n");
    for( int i = 0; i < num; i++)
    {
        scanf("%d", &array2[i]);
    }

    printf("Sum of two array \n");

    for (int i = 0; i < num; i++)
    {
        array3[i] = array1[i] + array2[i];
        printf("%d + %d = %d\n", array1[i], array2[i], array3[i]);
    }

    return 0;
}



