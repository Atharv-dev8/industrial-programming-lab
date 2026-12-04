//write a program whick accept two number from user and check whether which one is grater


#include <stdio.h>
#include <stdlib.h>


void CheckGreater(int iFirst , int iSecond)
{
    if(iFirst > iSecond)
    {
        printf("%d is greater",iFirst);
    }
    else if (iFirst < iSecond)
    {
        printf("%d is greater",iSecond);
    }
    else if(iFirst == iSecond)
    {
         printf("%d & %d are equal",iFirst , iSecond);
    }
    
   


}
int main()
{
  int iValue1 = 0, iValue2 = 0;

  printf("Enter a number : ");
  scanf("%d %d",&iValue1,&iValue2);

  CheckGreater(iValue1 , iValue2);

  return EXIT_SUCCESS;
}