#include <cs50.h>
#include <stdio.h>
int main(void)
{
    //prompt user for x
    int x = get_int("x: ");

    //prompt user for x
    int y = get_int("y: ");

    //compare x and y
if (x<y)
{
    printf("x is less than y\n");
}
else if (x>y)
{
    printf("x is greater than y\n");
}
else
{
    printf("xa is iqual to y\n");
}
}
