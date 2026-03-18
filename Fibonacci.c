#include <stdio.h>
void main()
{
    /* Fib length gets wonky when it is over ~50 - test larger numbers later*/
    int FibLength;
    FibLength = 2;

    /*initial two variables (0 and 1) - could they be any two numbers? how would that graph look*/
    int twobehind;
    int onebehind;
    int sum;
    twobehind = 0;
    onebehind = 1;

    printf("%d ", twobehind);
    printf("%d ", onebehind);

    int x;
    /*for loop for the remaining numbers*/
    for (x=1; x<=FibLength-2; x++)
    {
        sum = twobehind + onebehind;
        printf("%d ", sum);
        twobehind = onebehind;
        onebehind = sum;
    }
}
/*documentation:
 * worked with Dylan Townsend on this project
 */
