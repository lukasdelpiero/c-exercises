// String Comparison
//
//  Develop a program in the C programming language that reads and compares two strings. The program must follow the steps below:
// 1. The program must receive and store two strings (text variables).
// 2. After that, the program must determine whether the two strings are identical.
//    - If both strings are identical, the program must display the message "EQUAL".
//    - If the strings are different, the program must determine which one contains the greater number of characters and display its length.
// For example, given the strings "ABC" and "1234", the program must display the number 4 because the second string is longer and contains 
// four characters.
//
// However, given the strings "abc123" and "abc123", the program must display the message "EQUAL".
// 
// Important notes:
// - To complete this exercise, use an array to store the strings. 

#include <stdio.h>

int main() {
    int number_count = 0; 
    
    // Read how many numbers to enter.
    scanf("%d", &number_count);

    // Validate that the number entered is greater than 0.
    while (number_count <= 0) {
        scanf("%d", &number_count);
    }
    
    // Set the array size based on the number entered above.
    int numbers[number_count];
    
    // Read the numbers entered, up to the previously defined array size.
    int i;
    
    for(i = 0; i < number_count; i++) {
        scanf("%d", &numbers[i]);
    }

    // Find the maximum and minimum numbers.
    int maximum = numbers[0];
    int minimum = numbers[0];

    for(i = 0; i < number_count; i++) {
        if(numbers[i] > maximum) {
            maximum = numbers[i];
        }
        if(numbers[i] < minimum) {
            minimum = numbers[i];
        }
    }
    
    // Count how many times the maximum and minimum numbers appear.
    int maximum_count = 0;
    int minimum_count = 0;
    
    for(i = 0; i < number_count; i++) {
        if(numbers[i] == maximum) {
            maximum_count++;
        }  
        if(numbers[i] == minimum) {
            minimum_count++;
        }
    }

    // Sum all the numbers in the array.
    int sum = 0;
    
    for(i = 0; i < number_count; i++) {
        sum += numbers[i];
    }

    // Output the results.
    printf("%d\n", maximum);
    printf("%d\n", maximum_count);
    printf("%d\n", minimum);
    printf("%d\n", minimum_count);
    printf("%d\n", sum);

    return 0;
}