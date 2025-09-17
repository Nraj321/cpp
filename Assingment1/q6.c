#include <stdio.h>
int main()
{
    int i, j, s;
    for (i = 4; i > 0; i--)
    {
        for (s = 0; s < 4; s++)
        {
            printf(" ");
        }

        for (j = 2 * i - 1; j > 0; j--)
        {
            printf("*");
        }

        printf("\n");
    }


}