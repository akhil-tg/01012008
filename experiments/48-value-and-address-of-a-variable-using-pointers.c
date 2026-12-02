#include<stdio.h>

int main()
{
    int a = 50;
    int *p;

    p = &a;

    printf("Value of variable a = %d\n", a);
    printf("Address of variable a = %p\n", (void *)&a);
    printf("Value using pointer = %d\n", *p);
    printf("Address stored in pointer = %p\n", (void *)p);

    return 0;
}
