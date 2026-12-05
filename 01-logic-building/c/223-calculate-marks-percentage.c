//write a program whick accept Total Marks & obtained Marks  from user and calculate percentage
//Input : 1000 745
//Output : 74.5%  

#include <stdio.h>
#include <stdlib.h>

float Percentage(int iNo1, int iNo2)
{
  float fPer = 0.0f;

  fPer = ((float)iNo2/iNo1)*100;

  return fPer;
}
int main()
{
  int iValue1 = 0, iValue2 = 0;
  float fRet = 0.0f;

  printf("Enter Total Marks : ");
  scanf("%d",&iValue1);

  printf("Enter Obtained Marks : ");
  scanf("%d",&iValue2);



  fRet = Percentage(iValue1,iValue2);
  
  printf("Multiplication Is : %f ",fRet);

  return EXIT_SUCCESS;
}