// 22. Check palindrome number
#include<stdio.h>
#include<conio.h>
void main()
{
    int num,remainder,number,reverse=0;
    printf("Enter the number:");
    scanf("%d",&num);
    while(num!=0)
    {
        remainder=num%10;
        reverse=reverse*10 +remainder;
        num=num/10;
    }
    number=num;
    if (num==number)
    printf("Enter number is palindrome...");
    getch();
}