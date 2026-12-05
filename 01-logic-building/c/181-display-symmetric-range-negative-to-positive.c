//write a program whick accept one number from user and print the given pattern
//Input : 5
//Output : -1 -2 -3 -4 -5 0 1 2 3 4 5  
#include <stdio.h>
#include <stdlib.h>


void Display(int iNo)
{
    int iCount = 0;

    for(iCount = -iNo;iCount<=iNo;iCount++)
    {
        printf("%d\t",iCount);
       
    }
    printf("\n");
   
}
int main()
{
  int iValue1 = 0;

  printf("Enter a number : ");
  scanf("%d",&iValue1);

  Display(iValue1);

  return EXIT_SUCCESS;
}