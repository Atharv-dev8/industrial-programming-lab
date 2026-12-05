//write a program whick accept a number from user and print that pattern
//Input :   5
//Output : A # B # C # D # E # 

#include <stdio.h>
#include <stdlib.h>

void Pattern(int iNo)
{
  int iCnt = 0;
  for(iCnt = iNo;iCnt>=1;iCnt--)
  {
    printf("%d\t",iCnt);
    printf("#\t");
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