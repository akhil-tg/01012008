#include<stdio.h>

void change(int *a);

int main()
{
    int x = 10;

    printf("Before function call: %d\n", x);

    change(&x);

    printf("After function call: %d\n", x);

    return 0;
}

void change(int *a)
{
    *a = 50;

    printf("Inside function: %d\n", *a);
}
