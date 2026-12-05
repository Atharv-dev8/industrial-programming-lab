//write a program whick accept one number from user and print the given pattern
//Input : 5
//Output : $ * $ * $ * $ * $ * 
#include <stdio.h>
#include <stdlib.h>


void Pattern(int iNo)
{
    for(int i = 0;i<=iNo;i++)
    {
        printf("$\t");
        printf("*\t");
    }
    printf("\n");
   
}
int main()
{
  int iValue1 = 0;

  printf("Enter a number : ");
  scanf("%d",&iValue1);

  Pattern(iValue1);

  return EXIT_SUCCESS;
}