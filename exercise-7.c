// Basic Calculator
//
// Develop a calculator in the C programming language that performs the four basic arithmetic operations. The calculator must follow the steps below:
// 1. The program must receive the desired operation, represented by an integer, according to the following options:
//    - 1 — Addition
//    - 2 — Subtraction
//    - 3 — Multiplication
//    - 4 — Division
// 2. The program must receive two floating-point numbers that will be used in the calculation.
// 3. The program must perform the selected operation. For example, if the user enters 1 as the operation, the program must add the two numbers.
// 4. Finally, the program must display the result of the calculation, with one decimal place (use the "%.1f" format specifier in the printf function). 

#include<stdio.h>

int main () {
    int option;
    
    printf("1 - Addition\n");
    printf("2 - Subtraction\n");
    printf("3 - Multiplication\n");
    printf("4 - Division\n");
    scanf("%d", &option);
    
    float number1, number2;

    printf("Enter two numbers:\n");
    scanf("%f", &number1);
    scanf("%f", &number2);
   
    float result;

    switch (option) {
        case 1:
            result = number1 + number2;
            printf("%.1f\n", result);
            break;
        case 2:
            result = number1 - number2;
            printf("%.1f\n", result);
            break;
        case 3:
            result = number1 * number2;
            printf("%.1f\n", result);
            break;
        case 4:
            result = number1 / number2;
            printf("%.1f\n", result);
            break;
        default:
            printf("Invalid option!\n");
            break;
    }

    return 0;
}
