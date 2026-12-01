#include<stdio.h>

int main()
{
    FILE *fp;

    fp = fopen("student.txt", "w");

    if (fp == NULL)
    {
        printf("Unable to create the file\n");
        return 1;
    }

    fprintf(fp, "Welcome to C Programming");

    fclose(fp);

    printf("File created successfully\n");

    return 0;
}
