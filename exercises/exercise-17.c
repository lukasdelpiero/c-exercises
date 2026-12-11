//  Substring Occurrence Counter
// 
//  In this assessment activity, we will review all the topics
//  covered in the Introduction to Programming course.
// 
//  Develop a program in the C programming language using arrays
//  to check the occurrence of a substring within another string.
// 
//  The program must follow the steps below:
// 
//  1. Receive a string of up to 30 characters (variableA),
//     representing the text in which the search will be performed.
// 
//  2. Receive a string of up to 6 characters (variableB),
//     representing the substring to be searched for.
// 
//  3. Determine how many times variableB occurs within variableA.
// 
//  4. Display only one integer representing the total number
//     of occurrences of variableB within variableA.
//     If no occurrences are found, display 0.
// 
//  Examples:
// 
//  variableA = "ABCDEFGH"
//  variableB = "AB"
//  Output: 1
// 
//  variableA = "1234123456"
//  variableB = "12"
//  Output: 2
// 
//  variableA = "Teste"
//  variableB = "ABC"
//  Output: 0
 
#include <stdio.h> 

int main() {
    // Read a string of up to 30 characters.
    char text[31] = "";
    scanf("%s", text);
    
    // Read a string of up to 6 characters.
    char search_text[7] = "";
    scanf("%s", search_text);

    int i, j;
    int matches;
    int count = 0;
    
    // Check each character in the text.
    for (i = 0; text[i] != '\0'; i++) {
        matches = 1;
        // Compare each character in the search text with the corresponding character in the text.
        for (j = 0; search_text[j] != '\0'; j++) {
            // If a character differs, this position is not a match; check the next one.
            if (text[i+j] != search_text[j]) {
                matches = 0;
                break;
            }
        }
        
        // Count how many times the search text appears in the text.
        if (matches == 1) {
            count++;
        }
    }

    // Output the result.
    printf("%d\n", count);

    return 0;
}