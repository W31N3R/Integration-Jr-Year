/** @brief
Using the program from Part (2) of this assignment, write a third program called
RGB_ColorCode.c that converts the binary RGB color code to a color name according to
Table 1. The program prompts the user to input a 3-bit binary number. The program will
convert the 3-bit value to an integer number; then use the program code from Part (2) of this
assignment to translate the integer value to a color name. An example execution sequence is as
follows: (Note that the user input is in blue.)

RGB_ColorCode.c
Created by: Amelia Weiner on 01-30-2024
Input(s): none
Output(s): Terminal
Description: The purpose of this program is to use a switch-case statement to convert 3 binary digits to a color name
Side Effects: None
Modifications: None
Date: <date> <none>
Collaborators: https://www.programiz.com/c-programming/c-if-else-statement, dylan townsend
*/
#include <stdio.h>

void main(){
// declare and initialize RGB character variables
char R = '0';
char G = '0';
char B = '0';

printf("Enter a color code in binary 000 to 111: ");
//readin input of 3 binary digits as characters
scanf("%c%c%c", &R, &G, &B);

char num = '0';

//turn binary to base 10
if(R == '1'){
    num += 4;
}
if(G == '1'){
    num += 2;
}
if(B == '1'){
    num += 1;
}
//test code to make sure it worked
//printf("Here is the conversion %c\n", num);

//copied from ColorCode.c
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
