#include <stdio.h>

void callByValue(int a, int b)
{
    int temp;

    temp = a;
    a = b;
    b = temp;

    printf("Inside Call by Value: %d %d\n", a, b);
}

void callByReference(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int x = 10, y = 20;

    printf("Before Call by Value: %d %d\n", x, y);

    callByValue(x, y);

    printf("After Call by Value: %d %d\n", x, y);

    printf("\nBefore Call by Reference: %d %d\n", x, y);

    callByReference(&x, &y);

    printf("After Call by Reference: %d %d\n", x, y);

    return 0;
}
