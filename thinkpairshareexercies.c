# include <stdio.h>

int main()
{
int number;
printf(" How much do you love me on a scale from 1 to 10");
scanf("%d", &number);
if (number < 11 && number > 0)
{
    printf(" I love you");
}
else
{
    printf(" Please enter a valid number on the specified scale.");
}
return 0;
}
