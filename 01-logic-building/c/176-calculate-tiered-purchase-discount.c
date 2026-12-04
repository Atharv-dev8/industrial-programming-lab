//write a program whick accept amount paid and apply particualar discount on that price range

#include <stdio.h>
#include <stdlib.h>


void CheckDiscount(float fAmount)
{
   float fDiscount = 0.0f;
   float finalAmount = 0.0f;
   
   if(fAmount>=0)
   {
      if(fAmount<=1000)
      {
         finalAmount = fAmount;
         printf("%f Is Your Payable Amount ",finalAmount );
      }
      else if(fAmount<=5000)
      {
         fDiscount = 10;
         finalAmount = (fAmount) - ((fAmount*fDiscount)/100);
         printf("%f Is Your Payable Amount ",finalAmount);
      }
      else if(fAmount>5000)
      {
         fDiscount = 20;
         finalAmount = (fAmount) - ((fAmount*fDiscount)/100);
         printf("%f Is Your Payable Amount ",finalAmount);

      }


   }
}

int main()
{
  float fAmnts = 0.0f;
  

  printf("Enter a Amount : ");
  scanf("%f",&fAmnts);

  CheckDiscount(fAmnts);

  return EXIT_SUCCESS;
}