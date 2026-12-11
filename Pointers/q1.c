// 1. Write a program to print the address of a variable. Use this address to get the 
// value of the variable.
#include<stdio.h>
#include<conio.h>
void main()
{
    int *j,i=10;
    j=&i;
    printf("The address of i is %p\n",j);
    printf("The value of i is %d\n",*(&i));
    printf("The value of i is %d",*j);
}