//24. Find sum of digits
#include <stdio.h>
#include <conio.h>

void main() {
    int num, remainder, store = 0;

    printf("Enter the number: ");
    scanf("%d", &num);

    while (num != 0) {
        remainder = num % 10;
        store = store + remainder;
        num = num / 10;
    }

    printf("Sum of digits = %d", store);
    getch();
}
