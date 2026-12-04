//write a program whick accept one number from user and check whether that hyera is leap or not
#include <stdio.h>
#include <stdlib.h>


void CheckLeapYear(int iNo)
{
    if(iNo>=1000 && iNo<=10000)
    {
            if((iNo % 4) == 0)
            {
                printf("%d  Is Leap Year", iNo);
            }
            else
            {
                printf("%d Is Not Leap Year", iNo);
            }
    }
    else
    {
        printf("Enter A Valid Year");
    }
    
   


}
int main()
{
  int iYear = 0;

  printf("Enter a Year : ");
  scanf("%d",&iYear);

  CheckLeapYear(iYear);

  return EXIT_SUCCESS;
}