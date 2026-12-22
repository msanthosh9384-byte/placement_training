#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int m = 0, s = n * 2 - 1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            printf("  ");
        }
        for (int k = 1; k <= s; k++)
        {
            printf("* ");
        }
        s -= 2;
        m++;
        printf("\n");
    }
}