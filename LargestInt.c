/**@brief
Write a program called LargestInt.c that determines and prints the largest value of three
integers. The program will prompt the user to input three integer values. Using only if and/or
if-else statements, the program will determine which of the three integers is largest and print
the value of the largest integer. An example execution sequence is as follows: (Note that the
user input is in blue.)

LargestInt.c
Created by: Amelia Weiner on 01-30-2024
Input(s): none
Output(s): Terminal
Description: The purpose of this program is to determine and print the
largest value of three provided integers
Side Effects: None
Modifications: None
Date: <date> <none>
Collaborators: None
 */

#include <stdio.h>

void main(){
    //make the integers as a variables
    int num1, num2, num3;

    // Prompt user to input three integers
    printf("What is the first integer: ");
    scanf("%d", &num1);

    printf("What is the second integer: ");
    scanf("%d", &num2);

    printf("What is the third integer: ");
    scanf("%d", &num3);

    // Determine the largest integer using if-else statements
    //if 1 is the largest
    if (num1 >= num2 && num1 >= num3) {
        printf("The largest integer is: %d\n", num1);
    //else if 2 is the largest
    } else if (num2 >= num1 && num2 >= num3) {
        printf("The largest integer is: %d\n", num2);
    } else {
    //if all else fails, 3 has to be the largest
        printf("The largest integer is: %d\n", num3);
    }

}
