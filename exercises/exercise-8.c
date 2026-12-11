// Password Authentication
//
// Develop a program in the C programming language that verifies an entered password to grant access to the user. The program must follow the 
// steps below:
// 1. The program must reset the system password. To do so, it must receive an integer entered by the user and store it in a variable.
// 2. After that, the program must repeatedly execute the following block of instructions:
//    - The program must receive an integer representing the user's password attempt.
//    - If the entered value matches the password registered in Step 1, the program must terminate the loop.
//    - If the entered value does not match the password registered in Step 1, the program must display the message "ERROR" and continue executing 
// the loop (return to Step 2).
// 3. After the loop terminates, the program must display the message "Access Granted".
//
// Important notes:
// - To complete this exercise, use a do-while loop. 

#include <stdio.h>

int main () {
    int password, attempt;

    scanf("%d", &password);

    do {
        scanf("%d", &attempt);

        if (attempt != password) {
            printf("ERROR\n");
        }
    } while (attempt != password);
    
    printf("Access Granted");

    return 0;
}