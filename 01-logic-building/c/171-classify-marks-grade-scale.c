//write a program whick accept marks  from user and check its Grade

#include <stdio.h>
#include <stdlib.h>


void CheckGrade(float fMarks)
{
  if(fMarks>=0 && fMarks<=100)
  {
        if (fMarks>=90)
        {
            printf("Grade is 'A'");
        }
        else if(fMarks>=75 && fMarks<=89)
        {
            printf("Grade is 'B'");
        }
         else if(fMarks>=60 && fMarks<=74)
        {
            printf("Grade is 'C'");
        }
         else if(fMarks>=40 && fMarks<=59)
        {
            printf("Grade is 'D'");
        }
        else
        {
            printf("Fail");
        }
  }
  else
  {
    printf("Enter Valid Marks");
  }
    
   


}
int main()
{
  float fValue = 0.0f;

  printf("Enter Your Marks : ");
  scanf("%f",&fValue);

  CheckGrade(fValue);

  return EXIT_SUCCESS;
}