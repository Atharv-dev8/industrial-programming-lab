//write a program whick accept three number from user and check whether which one is grater


#include <stdio.h>
#include <stdlib.h>


void CheckGreater(int iFirst , int iSecond, int iThird)
{
    if(iFirst > iSecond && iFirst > iThird )
    {
        printf("%d is greater",iFirst);
    }
    else if (iSecond > iFirst && iSecond > iThird)
    {
        printf("%d is greater",iSecond);
    }
    else if (iThird > iFirst && iThird > iSecond)
    {
        printf("%d is greater",iThird);
    }
    else if(iFirst == iSecond && iSecond == iThird)
    {
         printf("%d & %d & %d are equal",iFirst , iSecond , iThird);
    }
    
   


}
int main()
{
  int iValue1 = 0, iValue2 = 0 , iValue3 = 0;

  printf("Enter a number : ");
  scanf("%d %d %d",&iValue1,&iValue2,&iValue3);

  CheckGreater(iValue1 , iValue2 , iValue3);

  return EXIT_SUCCESS;
}