// Triangle Validation
//
// A triangle is a geometric figure bounded by three line segments and therefore has three sides.
//
// Given three line segments A, B, and C, it is possible to determine whether they form a triangle by checking whether each side is shorter than the sum 
// of the other two sides.
//
// For example, in Figure 1 below, each side is shorter than the sum of the other two sides (A is less than B + C, B is less than A + C, and C is less 
// than A + B). Therefore, Figure 1 forms a triangle.
//
// In Figure 2, however, C is greater than A + B. Since one of the comparisons fails, we conclude that Figure 2 does not form a triangle.
//
// On the left, there is a closed triangle. On the right, two sides of the triangle do not meet.
//
// Develop a program in the C programming language that follows the steps below:
// 1. The program must receive three values entered by the user, representing the lengths of the three line segments A, B, and C. These values must be 
// floating-point numbers.
// 2. The program must determine whether the three line segments form a triangle.
// 3. Finally, the program must display only one word as its output: "YES" if the three values form a triangle, or "NO" if they do not. 

#include <stdio.h>

int main () {
    float segment_a, segment_b, segment_c;
    
    printf("Enter the lengths of line segments A, B, and C:\n");
    scanf("%f", &segment_a);
    scanf("%f", &segment_b);
    scanf("%f", &segment_c);
    
    if (segment_a > segment_b + segment_c) {
        printf("NO");
    }
    else if (segment_b > segment_a + segment_c) {
        printf("NO");
    }
    else if (segment_c > segment_a + segment_b) {
        printf("NO");
    }
    else {
        printf("YES");
    }

    return 0;
}