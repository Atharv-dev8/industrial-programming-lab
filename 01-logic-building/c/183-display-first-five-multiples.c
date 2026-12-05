//write a program whick accept one number from user and print 5 Multiple of that number
//Input : 4
//Output : 4 8 12 16 20
#include <stdio.h>
#include <stdlib.h>


void MultipleDisplay(int iNo)
{
    int iCount = 0;
    int iMulti = 0;

    for(iCount =1,iMulti = iNo;iCount<=5;iCount++)
    {

        iMulti = iNo * iCount;
        
        printf("%d\t",iMulti);
    
    }
    printf("\n");
   
}
int main()
{
  int iValue1 = 0;

  printf("Enter a number : ");
  scanf("%d",&iValue1);

  MultipleDisplay(iValue1);

  return EXIT_SUCCESS;
}