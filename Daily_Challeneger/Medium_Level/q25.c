//25. Check Armstrong number
#include <stdio.h>
#include <conio.h>
#include <math.h> // Required for the pow() function

void main() {
    int num, originalNum, remainder, count = 0, start = 0;
    
    printf("Enter the Number: ");
    scanf("%d", &num);
    
    // Save a copy of the original number
    originalNum = num;
    
    // Step 1: Count the number of digits
    while (originalNum != 0) {
        originalNum = originalNum / 10;
        count = count + 1;
    }
    
    // Reset originalNum back to the input number
    originalNum = num;
    
    // Step 2: Calculate the sum of digits raised to 'count'
    while (originalNum != 0) {
        remainder = originalNum % 10;
        // round() prevents floating-point precision issues with pow()
        start = start + round(pow(remainder, count));
        originalNum = originalNum / 10;
    }
    
    // Step 3: Compare the result with the original number
    if (num == start) {
        printf("Number is armstrong");
    } else {
        printf("Number is not armstrong");
    }
    
    getch();
}
