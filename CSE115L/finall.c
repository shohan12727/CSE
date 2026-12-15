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
for (i = 0; i < num; i++) {
    if (array[i] % 2 == 0)
        printf("%d \t", array[i]);
}
printf("\nOdd numbers in the array are:");
for (i = 0; i < num; i++) {
    if (array[i] % 2 != 0)
        printf("%d \t", array[i]);
}
}
// passing array as an argument 
#include <stdio.h>
double getAverage(int arr [], int size){
    int i;
    double avg, sum=0;
    for (i=0; i< size; i++){
     sum += arr[i] ; 
   }
   avg = sum/size;
   return avg;
}

void main()
{
  int balance [5] = {1000, 2, 3, 17, 50};
  double avg;
  avg = getAverage( balance , 5 );
  printf(“Average is: %f ”, avg);
}


// 2d array 

#include <stdio.h>

void main()
{
    int A[3][3], B[3][3], row, col;
    
    printf("Enter elements in matrix of size 3x3: \n");
    for(row=0; row<3; row++)
    {
        for(col=0; col<3; col++)
        {
            scanf("%d", &A[row][col]);
        }
    }

    // Compute matrix B: the transpose of matrix A
    for(row=0; row<3; row++)
    {
        for(col=0; col<3; col++)
        {
            //Store each row of A to each column of matrix B
            B[row][col] = A[col][row];
        }
    }
    
    // Prints the original matrix A     
    printf("\nOriginal matrix: \n");
    for(row=0; row<3; row++)
    {
        for(col=0; col<3; col++)
        {
            printf("%d ", A[row][col]);
        }
        printf("\n");
    }
    
    // Prints the transpose of matrix A    
    printf("Transpose of matrix A: \n");
    for(row=0; row<3; row++)
    {
        for(col=0; col<3; col++)
        {
            printf("%d ", B[row][col]);
        }
        printf("\n");
    }
}

