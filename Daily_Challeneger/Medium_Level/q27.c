// Find power of number
#include <stdio.h>
#include <conio.h>
#include <math.h>

void main()
{
    int b, p;
    printf("Enter base value: ");
    scanf("%d", &b);
    printf("Enter power value: ");
    scanf("%d", &p);

    printf("%lf", pow(b, p));
    getch();
}
