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

#include <stdio.h>
#include <string.h>

int main()
{

    FILE *fp;
    char buffer[30];
    fp = fopen("test.txt", "w");

    if (fp == NULL)
    {
        printf("Error");
        return 1;
    }

    printf("Enter test to write (hit only enter to stop)\n");

    while (1)
    {
        gets(buffer);
        if (strcmp(buffer, "") == 0)
            break;
        fprintf(fp, buffer);
        printf("written: %s", buffer);
    }

    fclose(fp);

    return 0;
}
