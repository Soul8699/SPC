#include <stdio.h>
int main() {
    int num, originalNum, digit, sum = 0;


    printf("Enter an integer: ");
    scanf("%d", &num);

    originalNum = num;

    if (num < 0) {
        num = -num;
    }

    while (num > 0) {
        digit = num % 10;       
        sum += digit * digit;   
        num /= 10;              
    }
    printf("The sum of the squares of the digits of %d is: %d\n", originalNum, sum);

    return 0;
}