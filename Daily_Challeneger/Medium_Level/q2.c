// 17. Print numbers from 1 to N
#include<stdio.h>
#include<conio.h>
void main()
{
    int num,i;
    printf("Enter the number:");
    scanf("%d",&num);
    for(i=1;i<=num;i++)
    {
        printf("%d\n",i);
    }
    getch();
}