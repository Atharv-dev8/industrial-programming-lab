//write a program whick accept one number from user and check whether it is divisible by either 3 or either 5 or both
#include <stdio.h>
#include <stdlib.h>


void CheckMultipleDivisiblity(int iNo1)
{
    if(((iNo1 % 3) == 0) && ((iNo1 % 5) == 0))
    {
        printf("%d  no are divisible by both 3 & 5",iNo1);
    }
    else if(((iNo1 % 3) == 0))
    {
        printf("%d no  are divisible by 3 Only",iNo1);
    }
    else if(((iNo1 % 5) == 0))
    {
        printf("%d no  are divisible by 5 Only",iNo1);
    }
    else
    {
     printf(" %d not divisible by any Number",iNo1);
    }
    
   


}
int main()
{
  int iValue1 = 0;

  printf("Enter a number : ");
  scanf("%d",&iValue1);

  CheckMultipleDivisiblity(iValue1);

  return EXIT_SUCCESS;
}