#include <stdio.h>
#include <string.h>
#define MAX_BOOKS 1000

int NUM_BOOKS = 0; // global variable containing the actual number of books

struct Books
{
    char title[50];
    char author[50];
    char subject[100];
    int book_id;
};

void readBooks(struct Books b[])
{
    /* read book specifications from user user until s/he enters empty string as title*/
    int i;
    for (i = 0; i < MAX_BOOKS; i++)
    {
        printf("Enter book title (press just enter to finish): ");
        gets(b[i].title);
        if (strcmp(b[i].title, "") == 0)
            break;
        printf("Enter author-names: ");
        gets(b[i].author);
        printf("Enter subject: ");
        gets(b[i].subject);
        printf("Enter id: ");
        scanf("%d", &b[i].book_id);
        fflush(stdin);
        NUM_BOOKS++; // update the number of books we have
    }
}

void printBooks(struct Books b[])
{
    int i;
    printf("\n\n We have the following books:\n\n");
    for (i = 0; i < NUM_BOOKS; i++)
    {
        printf("Book title : %s\n", b[i].title);
        printf("Book author : %s\n", b[i].author);
        printf("Book subject : %s\n", b[i].subject);
        printf("Book book_id : %d\n\n", b[i].book_id);
    }
}
void main()
{
    struct Books books[MAX_BOOKS];
    readBooks(books);
    printBooks(books);
}

//  Writing structures to files:

#include <stdio.h>
#include <stdlib.h>
struct customer
{
    char fname[20], lname[20];
    int acct_num;
    float acct_balance;
} cust[100];

int num = 0; // total number of customers

void main()
{
    FILE *file;

    file = fopen("accounts.dat", "w");
    if (file == NULL)
    {
        fprintf(stderr, "\nError opening accounts.dat\n\n");
        exit(1);
    }

    int i;
    for (i = 0;; i++)
    {
        printf("Firstname (just hit enter to stop):");
        gets(cust[i].fname);
        if (strcmp(cust[i].fname, "") == 0)
            break;
        fflush(stdin);
        printf("Lastname:");
        gets(cust[i].lname);
        fflush(stdin);
        printf("Acct No:");
        scanf("%d", &cust[i].acct_num);
        fflush(stdin);
        printf("Acct Balance:");
        scanf("%f", &cust[i].acct_balance);
        fflush(stdin);
    }
    num = i;
    fwrite(cust, sizeof(struct customer), i, file);
    fclose(file);
}

//	Reading structures from files:

#include <stdio.h>
#include <stdlib.h>

struct customer
{
    char fname[20], lname[20];
    int acct_num;
    float acct_balance;
} cust[100];

int num = 0; // total number of customers

void main()
{
    FILE *file;

    file = fopen("accounts.dat", "r");
    if (file == NULL)
    {
        fprintf(stderr, "\nError opening accounts.dat\n\n");
        exit(1);
    }

    int i;
    num = fread(cust, sizeof(struct customer), 100, file);
    for (i = 0; i < num; i++)
    {
        printf("Name: %s %s, Acct# %d, Balance=%0.2f\n",
               cust[i].fname, cust[i].lname, cust[i].acct_num, cust[i].acct_balance);
    }
    fclose(file);
}

// writing strct to file

#include <stdio.h>
#include <stdlib.h>
struct customer
{
    char fname[20], lname[20];
    int acct_num;
    float acct_balance;
} cust[100];

int num = 0; // total number of customers

void main()
{
    FILE *file;

    file = fopen("accounts.dat", "w");
    if (file == NULL)
    {
        fprintf(stderr, "\nError opening accounts.dat\n\n");
        exit(1);
    }

    int i;
    for (i = 0;; i++)
    {
        printf("Firstname (just hit enter to stop):");
        gets(cust[i].fname);
        if (strcmp(cust[i].fname, "") == 0)
            break;
        fflush(stdin);
        printf("Lastname:");
        gets(cust[i].lname);
        fflush(stdin);
        printf("Acct No:");
        scanf("%d", &cust[i].acct_num);
        fflush(stdin);
        printf("Acct Balance:");
        scanf("%f", &cust[i].acct_balance);
        fflush(stdin);
    }
    num = i;
    fwrite(cust, sizeof(struct customer), i, file);
    fclose(file);
}

// pointer

#include <stdio.h>
int *getRandom();
int main()
{
    int *p;
    p = getRandom();
    printf("address of %d\n", p);
    printf("value at *p : %d\n", *p);
    return 0;
}
int *getRandom()
{
    static int j;
    j = rand() % 10;
    printf("value of j: %d\n", j);
    printf("Address of j: %d\n", &j);
    return &j;
}
