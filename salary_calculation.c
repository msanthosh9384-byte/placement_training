#include <stdio.h>
int main()
{
   float salary, bonus, year;
   float final_salary;
   printf("enter basic salary:");
   scanf("%f", &salary);
   printf("enter year experience:");
   scanf("%f", &year);
   printf("-------emplayee salary details-------\n");
   if (year > 10)
   {
      bonus = salary * 0.2;
   }
   else if (year >= 5 && year <= 10)
   {
      bonus = salary * 0.1;
   }
   else
   {
      bonus = salary * 0.05;
   }
   final_salary = salary + bonus;
   printf("basic salary:%.2f\n", salary);
   printf("bonus amount:%.2f\n", bonus);
   printf("final salary:%.2f\n", final_salary);
}