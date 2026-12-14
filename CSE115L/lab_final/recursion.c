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


#include <stdio.h>



int factorial (int n)
{
    if (n == 1) return 1;
    else return n * factorial(n-1);
}


int main () {

    int N,i,result;

    printf("Enter N: \n");
    scanf("%d",&N);
    result = factorial(N);
    printf("!%d = %d",N,result);
    

    return 0;
}