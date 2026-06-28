#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n;
    do
    {
        n = get_int("What's the height? \n");
        if (n < 0)
        {
            printf("Don't make negative pyramids now :) \n");
        }
        if (n == 0)
        {
            printf("                   \nhere is your void lol \n");
        }
        if (n > 10)
        {
            printf("Size too big :( (10 is the max)\n");
        }
    }
    while (n < 1 || n > 10);
    for (int i = 0; i < n; i++)
    {
        {
            for (int j = n - 1; j > i; j--)
            {
                printf(" ");
            }
        }
        {
            for (int k = 0; k <= i; k++)
            {
                printf("#");
            }
        }
        {
            printf("  ");
        }
        {
            for (int l = 0; l <= i; l++)
            {
                printf("#");
            }
        }
        {
            printf("\n");
        }
    }
}
