// Detecting Duplicate Values in an Array
//
// Develop a program in the C programming language using arrays to detect duplicate values in a list of numbers entered by the user. The program must 
// follow the steps below:
// 1. The program must receive an integer representing the number of values that will be entered by the user.
// 2. For each entered number, the program must check whether that number has already been entered by the user.
// 3. After the loop terminates, the program must display all the entered numbers and the total number of repeated entries. If no repetitions occurred, 
// the program must display 0.
// For example, if the user specifies that they want to enter five numbers and enters the following sequence:
// 1 2 3 1 3
//
// The program must display the entered numbers (1 2 3 1 3) and the number 2, indicating that two repeated entries occurred during input.

#include <stdio.h>

int main () {
    int counter;
    int count;
    int i, found, repetitions = 0; /* These variables compare values and count repetitions. */
    
    printf("How many numbers do you want to enter?\n");
    scanf("%d", &count);
    
    int values[count];
    
    printf("Enter a number:\n");
    for (counter = 0; counter < count; counter++) {
        scanf("%d", &values[counter]);
        
        found = 0;
    
        for (i = 0; i < counter; i++) {
            if (values[counter] == values[i]) {
                found = 1;
                break;
            }
        }
        
        if (found == 1) {
            repetitions++;
        }
    }
        
    for (counter = 0; counter < count; counter++) {
        printf("%d ", values[counter]);
    }
    printf("\n%d\n", repetitions);

    return 0;
}