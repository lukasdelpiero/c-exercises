// Palindrome Checker
//
// A palindrome is a word, phrase, or number that remains the same when read backward.
//
// Examples of palindromic words include "ARARA" and "REVIVER", which remain exactly the same when read backward. Examples of palindromic numbers 
// include "12321" and "989".
//
// Develop a program in the C programming language using arrays to determine whether a given word is a palindrome. The program must follow 
// the steps below:
// 1. The program must receive a word containing a maximum of 50 characters. A word is defined here as any sequence of characters, 
// including letters, numbers, or special characters.
// 2. The program must then display "YES" if the word is a palindrome, or "NO" if it is not. 

#include <stdio.h>
#include <string.h>

int main() {
    char word[51], reversed[51];
    int counter, length;

    printf("Enter a word of up to 50 characters:\n");
    scanf("%s", word);

    length = strlen(word);

    for (counter = 0; counter < length; counter++) {
        reversed[counter] = word[length - 1 - counter];
    }
    
    reversed[length] = '\0';

    if (strcmp(word, reversed) == 0) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }

    return 0;
}