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
