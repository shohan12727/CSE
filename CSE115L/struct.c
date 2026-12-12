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
