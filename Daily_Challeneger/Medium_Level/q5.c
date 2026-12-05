// 20. Find factorial of a number
#include<stdio.h>
#include<conio.h>
void main()
{
    int fact=1,n,i;
    printf("Enter the number:\a");
    scanf("%d",&n);
    if(n==0)
    printf("%d factorial is %d",n,fact);
    else if(n>0)
    {
        for(i=1;i<=n;i++)
        {
            fact=fact*i;
        }
        printf("%d factorial is %d",n,fact);
    }
    else
    printf("Factorial does not calulated....");
}