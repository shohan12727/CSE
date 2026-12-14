// #include <stdio.h>

// int sum(int n)
// {
//     if (n == 0)
//         return 0;
//     else
//         return n + sum(n - 1);
// }

// int main()
// {

//     int num, add;
//     printf("Enter a positive integer: \n");
//     scanf("%d", &num);
//     add = sum(num);
//     printf("%d", add);

//     return 0;
// }

// #include <stdio.h>

// int factorial(int n)
// {
//     if (n == 1)
//         return 1;
//     else
//         return n * factorial(n - 1);
// }

// int main()
// {

//     int N, i, result;

//     printf("Enter N: \n");
//     scanf("%d", &N);
//     result = factorial(N);
//     printf("!%d = %d", N, result);

//     return 0;
// }


#include <stdio.h>

int fibonacci (int i){
    if(i == 0) return 0;

    if (i == 1) return 1;

    return fibonacci(i-1) + fibonacci(i-2);
}

int main () {

    int n;
    scanf("%d", &n);
    printf("%d \n",fibonacci(n));

    return 0;
}




#include <stdio.h>
// Recursively prints all natural number between the given range.
void printNaturalNumber(int lowerLimit, int upperLimit)
{
    if(lowerLimit > upperLimit)
        return;
    
    printf("%d, ", lowerLimit);

    //Recursively calls the function to print next number
    printNaturalNumber(lowerLimit+1, upperLimit);
}

void main()
{
    int limit;
    
    printf("Print all natural numbers from 1 to : ");
    scanf("%d", &limit);
    
    printf("All natural numbers from 1 to %d are: ", limit);
    printNaturalNumber(1, limit);
}
