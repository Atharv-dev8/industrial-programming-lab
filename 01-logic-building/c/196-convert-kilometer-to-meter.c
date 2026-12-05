//write a program whick accept distance in kilometer and convert it into a meter
//Input : 10
//Output : 10000

#include <stdio.h>
#include <stdlib.h>

int KilotoMeter(int iKilometer)
{
  int iDistance = 0;
  iDistance = iKilometer * 1000;

  return iDistance;
}
int main()
{
  int iValue = 0.0f;
  int iRet = 0.0f;
  printf("Enter a Kilometer : ");
  scanf("%d",&iValue);

  iRet =KilotoMeter(iValue);
  printf("Total Distance In Meter : %d\n",iRet);

  return EXIT_SUCCESS;
}