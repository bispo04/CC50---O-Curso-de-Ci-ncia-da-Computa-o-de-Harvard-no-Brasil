#include <cs50.h>
#include <stdio.h>

int main(void)
{
   // asking the name 
    string answer = get_string("What's your name? ");
    printf("hello, %s\n", answer);
}
