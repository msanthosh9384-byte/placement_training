#include <stdio.h>
int find(int *nums, int numsSize)
{
    int max = 0;
    int count = 0;
    for (int i = 0; i < numsSize; i++)
    {
        if (*(nums + i) == 1)
        {
            count++;
            if (max < count)
            {
                max = count;
            }
        }
        else
        {
            count = 0;
        }
    }
    return max;
}
int main()
{
    int arr[] = {1, 0, 1, 1, 0, 1};
    int *p = &arr[0];
    find(*p, 6);
    printf("%d", max);
}