#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int row = n * 2 - 1, m = n - 1, s = 1;
    for (int i = 1; i <= row; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            printf("  ");
        }
        for (int k = 1; k <= s; k++)
        {
            printf("* ");
        }
        if (i >= n)
        {
            s -= 2;
            m++;
        }
        else
        {
            s += 2;
            m--;
        }
        printf("\n");
    }
}