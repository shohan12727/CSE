#include <stdio.h>

struct Student
{
    char name[20];
    int city_no;
    float salary;
};

int main ()
{
    struct  Student s1, s2 , s[20];
}

// or

struct  Person
{
    char name[50];
    int id;
    int semester;
} p1, p2, p[30];

#include <stdio.h>
#include <string.h>

struct Books
{
    char title[50];
    char author[50];
    char subject[100];
    int book_id;
};

void printBook(struct Books book)
{
    printf("Book title: %s\n", book.title);
    printf("Book author: %s\n", book.author);
    printf("Book subject: %s\n", book.subject);
    printf("Book book_id %d\n", book.book_id);
}

int main()
{

    struct Books Book1, Book2;

    strcpy(Book1.title, "C programming");
    strcpy(Book1.author, "Nuha Ali");
    strcpy(Book1.subject, "C programming tutorial");
    Book1.book_id = 12323234;

    strcpy(Book2.title, "Telecom billing");
    strcpy(Book2.author, "King shohan");
    strcpy(Book2.subject, "Finanace tutorial");
    Book2.book_id = 234383;

    printBook(Book1);
    printBook(Book2);

    return 0;
}

#include <stdio.h>
#include <string>

#define MAX_BOOKS 1000

int NUM_BOOKS = 0; // global vairable containing the actual number of books

struct Books
{
    char title[50];
    char author[50];
    char subject[100];
    int book_id;
};

void readBooks(struct Books b[])
{
    for (int i = 0; i < MAX_BOOKS; i++)
    {
        printf("Enter the book title (press enter to finish): ");
        gets(b[i].title);
        if (strcmp(b[i].title, "") == 0)
            break;
        printf("Enter author names: ");
        gets(b[i].author);
        printf("Enter subject: ");
        gets(b[i].subject);
        printf("Enter id: ");
        scanf("%d", &b[i].book_id);
        fflush(stdin);
        NUM_BOOKS++;
    }
}

void printBooks(struct Books b[])
{
    printf("\n We have the following books: \n");
    for (int i = 0; i < NUM_BOOKS; i++)
    {
        printf("Book title: %s\n", b[i].title);
        printf("Book author: %s\n", b[i].author);
        printf("Book subject: %s\n", b[i].subject);
        printf("book book_id: %d\n", b[i].book_id);
    }
}

int main()
{
    struct Books books[MAX_BOOKS];
    readBooks(books);
    printBooks(books);
}




// --------------------------------------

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


// -------------------------------------------------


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


// --------------------------------------------