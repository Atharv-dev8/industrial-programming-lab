//write a program whick accept a number from user and print that pattern
//Input :   5
//Output : # 1 * # 2 * # 3 * # 4 * # 5 * 

#include <stdio.h>
#include <stdlib.h>

void Pattern(int iNo)
{
  int iCnt = 0;
  for(iCnt =1;iCnt<=iNo;iCnt++)
  {
    printf("#\t");
    printf("%d\t",iCnt);
    printf("*\t");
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