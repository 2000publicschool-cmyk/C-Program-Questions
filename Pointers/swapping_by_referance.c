#include <stdio.h>
#include <conio.h>

void main()
{
    int a, b;
    printf("Enter the first Number:");
    scanf("%d", &a);
    printf("Enter the second Number:");
    scanf("%d", &b);
    printf("before swap number is a=%d,b=%d\n", a, b);
    swap(&a, &b);
    printf("after swap number is a=%d,b=%d\n", a, b);
}

// swap(int *, int *);
swap(int *a, int *b)
{
    int c;
    c = *a;
    *a = *b;
    *b = c;
}