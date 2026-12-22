#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int row = n * 2 - 1, s = n * 2 - 1;
    for (int i = 1; i <= row; i++)
    {
        for (int j = 1; j <= s; j++)
        {
            printf("*");
        }
        if (i < n)
        {
            s -= 2;
        }
        else
        {
            s += 2;
        }
        printf("\n");
    }
}