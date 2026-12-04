//program to take input from user and print * which is equalt to that number

#include <stdio.h>
#include <stdlib.h>


void Check(int iNo)
{
  int iCnt =0;
  for(iCnt=1;iCnt <= iNo;iCnt++)
  {
    printf("* \t");  //  \t for tab in *
  }

}
int main()
{
  int iValue = 0;
  scanf("%d",&iValue);

  Accept(iValue);

    return EXIT_SUCCESS;
}