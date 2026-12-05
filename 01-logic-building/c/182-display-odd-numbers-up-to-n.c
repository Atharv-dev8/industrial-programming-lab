//write a program whick accept one number from user and print odd number
//Input : 18
//Output : 1 3 5 7 9 11 13 15 17
#include <stdio.h>
#include <stdlib.h>


void OddDisplay(int iNo)
{
    int iCount = 0;
    

    for(iCount =1;iCount<=iNo;iCount++)
    {
        if((iCount % 2) != 0)
        {
            printf("%d\t",iCount);
        }
    }
    printf("\n");
   
}
int main()
{
  int iValue1 = 0;

  printf("Enter a number : ");
  scanf("%d",&iValue1);

  OddDisplay(iValue1);

  return EXIT_SUCCESS;
}