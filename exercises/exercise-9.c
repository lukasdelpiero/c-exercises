// Finding the Maximum and Minimum Values
//
// Develop a program in the C programming language that identifies the largest and smallest numbers in a sequence of values. The program must follow
// the steps below:
// 1. Upon starting, the program must repeatedly execute the following block of instructions:
//    - The program must receive an integer entered by the user.
//    - If the entered value is the largest number entered so far, the program must store it in a variable.
//    - If the entered value is the smallest number entered so far, the program must store it in another variable.
//    - If the entered value is 0 (zero), the program must terminate the loop.
// 2. After the loop terminates, the program must display the message "Maximum = X, Minimum = Y", where X and Y represent the values stored during 
// the loop.
//
// Important notes:
// - To complete this exercise, use a do-while loop. 

#include <stdio.h>

int main () {
    int number;

    scanf("%d", &number);

    int maximum, minimum;
    maximum = minimum = number;
    
    do {
    scanf("%d", &number);
    if (number > maximum && number > minimum && number > 0) {
        maximum = number;
    } 
    else if (number < maximum && number < minimum && number > 0) {
        minimum = number;
    }
    else { 
        number = number;
    } } while (number != 0);

    printf("Maximum = %d\n, Minimum = %d\n", maximum, minimum);

    return 0;
}