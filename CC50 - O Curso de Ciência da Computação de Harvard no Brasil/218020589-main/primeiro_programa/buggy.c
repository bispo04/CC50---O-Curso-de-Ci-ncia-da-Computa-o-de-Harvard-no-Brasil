#include <cs50.h>
#include <stdio.h>

//prototype
int get_negative_int(void);

int main(void)
{
    //pega um numero inteiro negativo do usuario
    int i = get_negative_int();
    printf("%i \n", i);
}

int get_negative_int(void)
{
    int n;
    do
    {
        n = get_int ("numero inteiro negativo: ");
    }
    while (n >= 0);
    return n;
}
