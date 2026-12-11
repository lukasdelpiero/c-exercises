// Sum of Numbers from 1 to N
//
// Develop a program in the C programming language that calculates the sum of all numbers from 1 to a given number. The program must follow 
// the steps below:
// 1. The program must receive an integer N that specifies the range of numbers to be added.
// 2. After that, the program must execute a loop that adds all numbers from 1 to N.
// 3. After the loop terminates, the program must display the sum of all numbers.
//
// Important notes:
// - To complete this exercise, use a for loop. 

#include <stdio.h>

int main () {

    int limit, counter, sum = 0;
    
    scanf("%d", &limit);

    for (counter = 1; counter <= limit; counter++) {
        sum += counter;
    } 
    
    printf("%d\n", sum);
    
    return 0;
}