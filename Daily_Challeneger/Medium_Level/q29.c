// 29. Find LCM of two numbers
#include <stdio.h>
#include <conio.h>

void main()
{
    int num1, num2, remainder,gcd,lcm,a,b;

    printf("Enter the first Number: ");
    scanf("%d", &num1);

    printf("Enter the second Number: ");
    scanf("%d", &num2);
    a=num1;
    b=num2;
    while (num2 != 0)
    {
        remainder = num1 % num2;
        num1 = num2;
        num2 = remainder;
    }
    gcd=num1;

    printf("LCM of %dand %d is %d",a,b,(a*b)/gcd);
    getch();
}
