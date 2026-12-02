#include<stdio.h>

int sum(int a, int b, int c);

int main()
{
    int n1, n2, n3, result;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &n1, &n2, &n3);

    result = sum(n1, n2, n3);

    printf("Sum = %d\n", result);

    return 0;
}

int sum(int a, int b, int c)
{
    int s;

    s = a + b + c;

    return s;
}
