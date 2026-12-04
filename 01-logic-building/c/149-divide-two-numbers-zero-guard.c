//program to divide two number

#include <stdio.h>
#include <stdlib.h>

int Divide(int iNo1, int iNo2)
{
    if (iNo2 ==0)
    {
      return -1;
    }
    return iNo1/iNo2;
    

}
int main()
{
    int iValue1=15 , iValue2 =5;
    int iRet =0;

    iRet = Divide(iValue1,iValue2);
    printf("answer is : %d",iRet);

    return EXIT_SUCCESS;
}