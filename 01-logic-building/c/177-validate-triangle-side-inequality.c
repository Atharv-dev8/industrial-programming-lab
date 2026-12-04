//write a program whick accept Side of Triangle check whether it is valide or not

#include <stdio.h>
#include <stdlib.h>


void CheckTriangle(int iSide1, int iSide2, int iSide3)
{
   if(((iSide1+iSide2)>iSide3) && ((iSide2+iSide3)>iSide1) && ((iSide1+iSide3)>iSide2))
   {
      printf("Valid Triangle");
   }
   else
   {
      printf("Inavlid Traiangle");
   }
}

int main()
{
   int iSide1 =0, iSide2 = 0, iSide3 =0;
  

  printf("Enter Sides of Triangle : ");
  scanf("%d %d %d",&iSide1,&iSide2,&iSide3);

  CheckTriangle(iSide1,iSide2,iSide3);

  return EXIT_SUCCESS;
}