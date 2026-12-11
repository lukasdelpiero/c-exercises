// Parking Lot Availability
//
// Develop a program in the C programming language that calculates the number of available parking spaces in a parking lot. Follow the steps below:
// 1. The program must receive three values entered by the user, in the following order:
//    - The total number of parking spaces (integer).
//    - The number of cars that entered the parking lot during the day (integer).
//    - The number of cars that left the parking lot during the day (integer).
// 2. The program must calculate the number of remaining parking spaces using the following formula:
//   
//    Available spaces = Total spaces − Cars entered + Cars exited.
//   
//    For example, if the parking lot has 20 spaces, 15 cars entered during the day, and 5 cars have already left, there are still 10 available parking spaces.
// 3. The program must display the following message, replacing X with the calculated value:
//    - "There are X available parking spaces." 
   
#include <stdio.h>

int main()
{
    int total_spaces;

    printf("Enter the total number of parking spaces:\n");
    scanf("%d", &total_spaces);

    int cars_entered;

    printf("Enter the number of cars that entered:\n");
    scanf("%d", &cars_entered);
    
    int cars_exited;

    printf("Enter the number of cars that exited:\n");
    scanf("%d", &cars_exited);
    
    int available_spaces;

    available_spaces = total_spaces - cars_entered + cars_exited;
    printf("There are %d available parking spaces.\n", available_spaces);
    
    return 0;
}
