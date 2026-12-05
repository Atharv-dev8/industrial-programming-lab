//write a program whick accept a number from user and print that pattern
//Input :   8
//Output : 2 4 6 8 10 12 14 16 

#include <stdio.h>
#include <stdlib.h>

void Pattern(int iNo)
{
  int iCnt = 0;
  for(iCnt =2;iCnt<=iNo*2;iCnt = iCnt+2)
  {
    printf("%d\t",iCnt);
  } 
}

int main()
{
  int iValue1 = 0;


  printf("Enter a Number : ");
  scanf("%d",&iValue1);

  Pattern(iValue1);
  
  return EXIT_SUCCESS;
}