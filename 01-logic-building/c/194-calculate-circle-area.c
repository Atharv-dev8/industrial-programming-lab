//write a program whick accept radius from user and give its area
//Input : 10.4
//Output : 339.6224

#include <stdio.h>
#include <stdlib.h>

#define PI 3.14

float AreaofCircle(float fRadius)
{
  float fArea = 0.0f;

  fArea = PI * fRadius * fRadius;

  return fArea;
}
int main()
{
  float fValue = 0.0f;
  float fRet = 0.0f;
  printf("Enter a Radius : ");
  scanf("%f",&fValue);

  fRet =AreaofCircle(fValue);
  printf("Area Of Circle  Is : %f\n",fRet);

  return EXIT_SUCCESS;
}