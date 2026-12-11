// SAcademic Performance Index (API)
//
// Develop a program in the C programming language using a definite loop to calculate a student's Academic Performance Index (API).
//
// Where:
// - CG₁ is the grade obtained in Course 1.
// - CH₁ is the workload (number of hours) of Course 1.
// - The same applies to the remaining courses (CG₂, CH₂, etc.).
// The program must follow the steps below:
// 1. The program must receive an integer representing the number of courses completed by the student.
// 2. The program must repeatedly execute the following block of instructions:
//    - For each course, the program must receive two values:
//      - The course grade (floating-point number).
//      - The course workload in hours (floating-point number).
//    - The program must calculate the partial values of the API and store them in variables.
// 3. After the loop terminates, the program must calculate the API and display the result with two decimal places (use the "%.2f" format specifier 
// in the printf function). 

#include <stdio.h>

int main () {

    int subject_count, counter;
    float grade, credit_hours, weighted_average, weighted_sum = 0, total_credit_hours = 0;

    scanf("%d", &subject_count);

    for (counter = 1; counter <= subject_count; counter++) {
        scanf("%f", &grade);
        scanf("%f", &credit_hours);

        weighted_sum += grade * credit_hours;
        total_credit_hours += credit_hours;
    }
    
    weighted_average = weighted_sum / total_credit_hours;

    printf("%.2f\n", weighted_average);

    return 0;
}