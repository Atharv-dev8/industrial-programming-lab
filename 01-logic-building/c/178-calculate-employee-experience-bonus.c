//write a program whick accept amount paid and apply particualar discount on that price range

#include <stdio.h>
#include <stdlib.h>


void CheckBonus(float fSalary , int iYear)
{
   float fBonus = 0.0f;
 
   
   if(fSalary>0 && iYear>0)
   {
      if(iYear>10)
      {
         fBonus =((fSalary * 15)/100);
         printf("%f Is Your Bonus Amount ",fBonus );
      }
      else if(iYear>5)
      {
         fBonus =((fSalary * 10)/100);
         printf("%f Is Your Payable Amount ",fBonus);
      }
      else if(iYear>0)
      {
         fBonus =((fSalary * 10)/100);
         printf("%f Is Your Payable Amount ",fBonus);
      }


   }
}

int main()
{
  float fSalary = 0.0f;
  int iYear = 0;
  

  printf("Enter your Salary and experience : ");
  scanf("%f %d",&fSalary,&iYear);

  CheckBonus(fSalary,iYear);

  return EXIT_SUCCESS;
}