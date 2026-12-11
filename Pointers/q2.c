// 2. Write a program having a variable ‘i’. Print the address of ‘i’. Pass this variable to 
// a function and print its address. Are these addresses same? Why? 
#include<stdio.h>
#include<conio.h>

address(int);
address(int i)
{
    printf("The address of i is %p",&i);
}

void main()
{
    int i=12;
    printf("The address of i is %p\n",&i);
    address(i)
}