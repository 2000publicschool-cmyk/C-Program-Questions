// 18. Print even numbers from 1 to N
#include<stdio.h>
#include<conio.h>
void main()
{
    int num,i;
    printf("Enter the number:");
    scanf("%d",&num);
    for(i=1;i<=num;i++)
    {
        if(i%2==0)
        printf("%d\n",i);
    }
    getch();
}