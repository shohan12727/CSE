#include <stdio.h>

int main ()
{
    addresses are also variable

    int x = 3;

    int *a = &x;
    printf("%p\n",a);  // print address 
    printf("%d",a); // undefined behavior 

    printf("Address value: %p\n",&x);
    printf("Actual value: %d",x);

    int x = 5;
    int *a = &x;
    printf("%d\n",x);
    printf("%p\n",a);
    printf("%d\n",*a);
    *a = 100;
    printf("%d\n",*a);
    printf("%d",x);



    return 0;
}