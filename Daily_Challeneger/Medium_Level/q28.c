//28. Find GCD of two numbers
#include <stdio.h>
#include <conio.h>

void main()
{
    int num1, num2, remainder;

    printf("Enter the first Number: ");
    scanf("%d", &num1);

    printf("Enter the second Number: ");
    scanf("%d", &num2);

    while (num2 != 0)
    {
        remainder = num1 % num2;
        num1 = num2;
        num2 = remainder;
    }

    printf("GCD of Numbers is %d", num1);
    getch();
}
