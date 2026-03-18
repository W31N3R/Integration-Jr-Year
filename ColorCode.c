/**@brief

2. (10 Points) Using a switch-case statement to convert a color code value to a color name.
Write a program called ColorCode.c that converts an integer to a color name according to
Table 1. The program prompts the user to input an integer between 0 and 7 (inclusive). Using
only a switch-case statement, the program will determine the name of the color from the
integer value and print the name of the color. An example execution sequence is as follows:
(Note that the user input is in blue.)
Enter a color code (0 to 7): 𝟓
The color you chose is Magenta
(2 points Extra Credit if your program detects and informs the user that the color code value
was invalid.)


ColorCode.c
Created by: Amelia Weiner on 01-30-2024
Input(s): none
Output(s): Terminal
Description: The purpose of this program is to use a switch-case statement to convert an integer to a color name
Side Effects: None
Modifications: None
Date: <date> <none>
Collaborators: https://www.programiz.com/c-programming/c-switch-case-statement
*/
#include <stdio.h>

void main(){
//assign the input a variable
char num;
//get the number as an input
printf("Enter a color code, 0 to 7 ");
scanf("%c", &num);

switch(num)
{
    /* 3 bit color code
    Color Binary Code
        (R G B) Integer Value
    Black   0 0 0  0
    Blue    0 0 1  1
    Green   0 1 0  2
    Cyan    0 1 1  3
    Red     1 0 0  4
    Magenta 1 0 1  5
    Yellow  1 1 0  6
    White   1 1 1  7
    */
    case '0':
        printf("The color you chose is black.");
        break;

    case '1':
        printf("The color you chose is blue.");
        break;

    case '2':
        printf("The color you chose is green.");
        break;

    case '3':
        printf("The color you chose is cyan.");
        break;

    case '4':
        printf("The color you chose is red.");
        break;

    case '5':
        printf("The color you chose is magenta.");
        break;

    case '6':
        printf("The color you chose is yellow.");
        break;

    case '7':
        printf("The color you chose is white.");
        break;
//default for all other values
    default:
        printf("Please choose a number between 0 and 7.");
    }
return 0;
}
