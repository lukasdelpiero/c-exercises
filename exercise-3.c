// Rectangle or Square
//
// Develop a program in the C programming language that follows the steps below:
// 1. The program must receive the dimensions of a rectangle (base and height). Both values must be floating-point numbers.
// 2. The program must calculate the area of the rectangle.
// 3. The program must display the calculated value to the user, with one decimal place (use the "%.1f" format specifier in the printf function).
// 4. After displaying the area, the program must determine whether the figure is a rectangle or a square and display the corresponding figure 
// name with its first letter capitalized ("Square" or "Rectangle"). 

#include <stdio.h>

int main () {
    float dimension1, dimension2;

    printf("Enter the height and width (with two decimal places): \n");
    scanf("%f", &dimension1);
    scanf("%f", &dimension2);
    
    float area;
    area = dimension1 * dimension2;

    printf("The area is %.1f\n", area);

    if (dimension1 == dimension2) {  
        printf("Square\n");
    }
    else {
        printf("Rectangle\n");
    }

    return 0;
}