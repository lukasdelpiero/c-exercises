// Calculating the Total Purchase Price
//
// Develop a program in the C programming language using an indefinite loop to calculate the accumulated price of products in a purchase. 
// The program must follow the steps below:
// 1. The program must repeatedly execute the following block of instructions:
//    - The program must receive a floating-point number representing the price of a product.
//    - If the entered number is equal to 0, the program must terminate the loop.
//    - If the entered number is less than 0 (negative), the program must ignore the value (do not add it to the variable) and continue executing 
//    the loop (return to Step 1).
//    - If the entered number is greater than 0, the program must add the received value to an accumulator variable, which stores the sum of all 
//    product prices, and continue executing the loop (return to Step 1).
// 2. After the loop terminates, the program must display the accumulated total price, with two decimal places (use the "%.2f" format specifier in 
// the printf function). 

#include <stdio.h>

int main () {
    float price, total;

    do {
    scanf("%f", &price);

    if (price > 0) {
        total += price;
    }
    } while (price != 0);
   
    printf("%.2f", total);
   
    return 0;
}