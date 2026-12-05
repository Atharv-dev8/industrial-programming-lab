//write a program whick accept width and height from user and give its area
//Input : 5.3   9.78
//Output : 51.834

#include <stdio.h>
#include <stdlib.h>



double AreaofReactangle(float fWidth, float fHeight)
{
  float iArea = 0.0f;

  iArea = fWidth * fHeight;

  return iArea;
}
int main()
{
  float fValue1 = 0.0f;
  float fValue2 = 0.0f;
  float fRet = 0.0f;
  printf("Enter a Width : \n");
  scanf("%f",&fValue1);

   printf("Enter a Height : \n");
  scanf("%f",&fValue2);

  fRet =AreaofReactangle(fValue1,fValue2);
  printf("Area Of Rectangle  Is : %f\n",fRet);

  return EXIT_SUCCESS;
}