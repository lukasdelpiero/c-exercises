// Reversing an Array
//
// Develop a program in the C programming language that reads 10 numbers and displays them in reverse order. The program must follow the steps below:
// 1. The program must receive 10 integers, storing them in an array.
// 2. After that, the program must display the 10 numbers in the reverse order in which they were entered.
//
// Important notes:
// - To complete this exercise, use an array to store the numbers. 

#include <stdio.h>

int main() {
    int counter;
    int values[10];

    for (counter = 0; counter < 10; counter++) {
        scanf("%d", &values[counter]);
    }
    

    for (counter = 9; counter >= 0; counter--) {
        printf("%d ", values[counter]);
    }

    return 0;
}