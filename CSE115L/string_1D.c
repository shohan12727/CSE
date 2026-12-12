// Passing array as an argument of a function

#include <stdio.h>

double getAvarage(int arr[], int size)
{
    int i;
    int sum = 0;

    for (i = 0; i < size; i++)
    {
        sum += arr[i];
    }

    double avg = sum / size;
    return avg;
}

int main()
{
    int balance[5] = {1000, 3.5, 5, 900};
    double avarage;
    avarage = getAvarage(balance, 5);
    printf("Avarage is: %.2f", avarage);

    return 0;
}