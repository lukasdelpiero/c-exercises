// Sorting Three Numbers
//
// Develop a program in the C programming language that follows the steps below:
// 1. The program must receive three integers.
// 2. The program must display the three numbers in ascending order (from smallest to largest).
//
// Important notes:
// - To complete this exercise, you may use either nested conditional statements or compound conditions with logical operators. 

#include<stdio.h>

int main () {
    int number1, number2, number3;
    
    printf("Enter three numbers:\n");
    scanf("%d", &number1);
    scanf("%d", &number2);
    scanf("%d", &number3);
    
    if (number1 <= number2 && number2 <= number3) {
        printf("%d, %d, %d", number1, number2, number3);
    }
    else if (number1 <= number3 && number3 <= number2) {
        printf("%d, %d, %d", number1, number3, number2);
    }
    else if (number2 <= number1 && number1 <= number3) {
        printf("%d, %d, %d", number2, number1, number3);
    }
    else if (number2 <= number3 && number3 <= number1) {
        printf("%d, %d, %d", number2, number3, number1);
    }
    else if (number3 <= number1 && number1 <= number2) {
        printf("%d, %d, %d", number3, number1, number2);
    }
    else {
        printf("%d, %d, %d", number3, number2, number1);
    }

    return 0;
}
