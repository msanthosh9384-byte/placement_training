#include <stdio.h>
int main()
{
   float a, bill;
   scanf("%f", &a);

   if (a >= 1 && a <= 50)
   {
      bill = a * 0.50;
   }
   else if (a > 50 && a <= 150)
   {
      bill = 50 * 0.50 + (a - 50) * 0.75;
   }
   else if (a > 150 && a <= 250)
   {
      bill = 50 * 0.50 + (100 * 0.75) + (a - 150) * 1.20;
   }
   else
   {
      bill = 50 * 0.50 + 100 * 0.75 + 100 * 1.20 + (a - 250) * 1.50;
   }
   bill = bill + (bill * 0.20);
   printf("total amount is %.2f\n", bill);
   getch();
}
