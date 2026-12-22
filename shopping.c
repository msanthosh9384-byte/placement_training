#include <stdio.h>
int main()
{
    float a, d, final;
    scanf("%f", &a);
    if (a < 1000)
    {
        d = 0;
    }
    else if (a >= 1000 && a <= 4999)
    {
        d = a * 0.05;
        printf("shopping amount:%.2f\n", a);
        printf("diacount:5%\n");
    }
    else if (a >= 5000 && a <= 9999)
    {
        d = a * 0.1;
        printf("shopping amount:%.2f\n", a);
        printf("diacount:10%\n");
    }
    else
    {
        d = a * 0.2;
        printf("shopping amount:%.2f\n", a);
        printf("diacount:20%\n");
    }
    final = a - d;
    printf("discount amount:%.2f\n", d);
    printf("final amount:%.2f\n", final);
}