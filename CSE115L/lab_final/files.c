// #include <stdio.h>

// int main()
// {

//     FILE *fp;
//     fp = fopen("test.txt", "r");

//     if (fp != NULL)
//     {
//         printf("File open");
//         fclose(fp);
//     }
//     else
//     {
//         printf("Error");
//     }
//     return 0;
// }

// Writing user inputs to a text file

// #include <stdio.h>
// #include <string.h>

// int main()
// {

//     FILE *fp;
//     char buffer[30];
//     fp = fopen("test.txt", "w");

//     if (fp == NULL)
//     {
//         printf("Error");
//         return 1;
//     }

//     printf("Enter test to write (hit only enter to stop)\n");

//     while (1)
//     {
//         gets(buffer);
//         if (strcmp(buffer, "") == 0)
//             break;
//         fprintf(fp, buffer);
//         printf("written: %s", buffer);
//     }

//     fclose(fp);

//     return 0;
// }

#include <stdio.h>
#include <string.h>

struct customer
{
    char fname[20], lname[20];
    int acct_num;
    float acct_balance;
} cust[100];

int num = 0;

int main()
{

    FILE *fp;

    fp = fopen("customer.txt", "w");

    if (fp == NULL)
    {
        printf("Error");
        return 1;
    }

    int i;
    for (i = 0; ; i++)
    {
        printf("Firstname: ");
        gets(cust[i].fname);
        if (strcmp(cust[i].fname, "") == 0)
            break;
        printf("Lastname: ");
        gets(cust[i].lname);
        printf("Account number: ");
        scanf("%d", &cust[i].acct_num);
        printf("Account balance: ");
        scanf("%f", &cust[i].acct_balance);
    }

    num = i;
    fwrite(cust, sizeof(struct customer), i, fp);
    fclose(fp);

    return 0;
}
