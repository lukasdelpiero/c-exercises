// Rectangle Area
//
// Develop a program in the C programming language that follows the steps below:
// 1. The program must receive the dimensions of a rectangle (base and height). Both values must be integers.
// 2. The program must calculate the area of the rectangle.
// 3. The program must display the calculated value to the user. 

#include <stdio.h>

int main()
{
    int width, height;
    
    printf("Enter the rectangle's width and height:\n");
    scanf("%d", &width);
    scanf("%d", &height);

    int area;
    area = width * height;

    printf("The area is %d", area);
    
    return 0;
}