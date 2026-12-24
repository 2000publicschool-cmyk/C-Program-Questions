//26.Print multiplication table 
#include <stdio.h>
#include <conio.h>

void main()
{
    int num, i;
    printf("Enter the Number that you want table");
    scanf("%d", &num);
    
    for(i=1; i<=10; i++)
    {
        printf("%d * %d = %d\n", num, i, num*i);
    }
    getch();
}