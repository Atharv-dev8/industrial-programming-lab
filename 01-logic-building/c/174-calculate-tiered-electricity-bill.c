//write a program whick accept electricity unit and calculate bill by using given condition

#include <stdio.h>
#include <stdlib.h>


void CalculateElectricityBill(int iNo)
{
   int iTotalbill = 0;

   if(iNo<=100)
   {
      iTotalbill = iNo * 5;
      printf("%d is your current bill",iTotalbill);
   }
   else if(iNo<=200)
   {
      iTotalbill = iNo * 7;
      printf("%d is your current bill",iTotalbill);
   }
   else
   {
      iTotalbill = iNo * 10;
      printf("%d is your current bill",iTotalbill);
   }

}
int main()
{
  int iUnit = 0;

  printf("Enter a Unit : ");
  scanf("%d",&iUnit);

  CalculateElectricityBill(iUnit);

  return EXIT_SUCCESS;
}