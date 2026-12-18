// 22. Check palindrome number
#include<stdio.h>
#include<conio.h>
int change(int);

int change(num)
{
    int remainder,reverse=0;
    while(num!=0)
    {
        remainder=num%10;
        reverse=reverse*10 +remainder;
        num=num/10;
    }
    return reverse;
    
}
void main()
{
    int num,reverse_number;
    printf("Enter the number:");
    scanf("%d",&num);
    

    reverse_number=change(num);
    
   
    if (num==reverse_number)
    printf("Enter number is palindrome...");
    else
    printf("Enter number  not is palindrome...");
    getch();
}