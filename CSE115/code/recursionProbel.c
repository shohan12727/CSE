//0.001 ;
//2.204 ;

/*
Define a function that receives weight of a commodity in Kilograms
and returns the equivalent weight in Grams, Tons and Pounds. Call
this function from main( ) and print the results in main( ).
*/
#include <stdio.h>

void converter(float kg, float *g, float *t, float *p)
{
    *g = kg * 1000;
    *t = kg * 0.001;
    *p = kg * 2.204;

}

int main ()
{

    float k,gram,ton,pound;
    scanf("%f",&k);
    converter(k,&gram,&ton,&pound);
    printf("gram, ton, pound: %f %f %f",gram,ton,pound);
    return 0;
}










