#include <stdio.h>
int main()
{
    int d, m, y, total = 0;
    scanf("%d %d %d", &d, &m, &y);
    switch (m)
    {
    case 12:
        total += 30;
    case 11:
        total += 31;
    case 10:
        total += 30;
    case 9:
        total += 31;
    case 8:
        total += 31;
    case 7:
        total += 30;
    case 6:
        total += 31;
    case 5:
        total += 30;
    case 4:
        total += 31;
    case 3:
        total += 28;
    case 2:
        total += 31;
    case 1:
        total += 0;
    }
    total += d;
    printf("%d", total);
}