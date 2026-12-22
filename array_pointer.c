#include <stdio.h>
int main()
{
    int a = 10, b = 20, c = 30;
    int *prt[3];
    prt[0] = &a;
    prt[1] = &b;
    prt[2] = &c;
    printf("%d", *prt[0]);
    printf("%d", *prt[1]);
    printf("%d", *prt[2]);
    printf("\n");

    int d = 40, e = 50, f = 60;
    int *ptr1[3] = {&d, &e, &f};
    for (int i = 0; i < 3; i++)
    {
        printf("%d", *ptr1[i]);
    }
    printf("\n");
    int arr2[8] = {67, 89, 90, 54, 312, 12, 59, 1100};
    int *p = arr2;
    for (int i = 0; i < 8; i++)
    {
        printf("%d", *((p + 2) + i));
    }
    printf("\n");
    int max = *p;
    for (int i = 1; i < 8; i++)
    {
        if (max < *(p + i))
        {
            max = *(p + i);
        }
    }
    printf("%d\n", max);

    int oddcount = 0, evencount = 0;
    for (int i = 0; i < 8; i++)
    {
        if ((*p + i) % 2 == 0)
        {
            evencount++;
        }
        else
        {
            oddcount++;
        }
    }
    printf("even count:%d\n", evencount);
    printf("odd count:%d\n", oddcount);

    int arr7[] = {12, 67, -8, 19, 69};
    int *left = arr7;
    int *right = arr7 + 4;
    while (left < right)
    {
        int temp = *left;
        *left = temp;
        left++;
        right--;
    }
    int *pointer = arr7;
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", *(pointer + i));
    }
}