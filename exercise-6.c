// Days of the Week
//
// Develop a program in the C programming language that follows the steps below:
// 1. The program must receive an integer representing a day of the week.
// 2. Based on the received number, the program must display the corresponding text:
//    - If the number is 1, display "Sunday".
//    - If the number is 2, display "Monday".
//    - If the number is 3, display "Tuesday".
//    - If the number is 4, display "Wednesday".
//    - If the number is 5, display "Thursday".
//    - If the number is 6, display "Friday".
//    - If the number is 7, display "Saturday".
//    - If the number does not match any of the previous values, display "Invalid Day".
//
// Important notes:
// - To complete this exercise, use a multiple-selection control structure (switch-case). 

#include<stdio.h>

int main () {
    int number;
    
    printf("Enter a number:\n");
    scanf("%d", &number);
    
    switch (number) {
        case 1:
            printf("Sunday\n");
            break;
        case 2:
            printf("Monday\n");
            break;
        case 3:
            printf("Tuesday\n");
            break;
        case 4:
            printf("Wednesday\n");
            break;
        case 5:
            printf("Thursday\n");
            break;
        case 6:
            printf("Friday\n");
            break;
        case 7:
            printf("Saturday\n");
            break;
        default:
            printf("Invalid Day\n");
            break;
    }

    return 0;
}