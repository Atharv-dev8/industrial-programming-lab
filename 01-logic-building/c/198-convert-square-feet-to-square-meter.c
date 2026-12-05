//write a program which accept square feet convert it into square meter
//Input : 7
//Output : 0.650321

#include <stdio.h>
#include <stdlib.h>


float SQfeettoSQmeter(float fSQfeet)
{
  float fMeter = 0.0f;

  fMeter = fSQfeet * 0.0929;

  return fMeter;
}
int main()
{
  float fValue = 0.0f;
  float fRet = 0.0f;

  printf("Enter a SquareFeet : ");
  scanf("%f",&fValue);

  fRet =SQfeettoSQmeter(fValue);
  printf("Squarefett To Squaremeter Is : %f\n",fRet);

  return EXIT_SUCCESS;
}