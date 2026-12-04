//write a program whick accept marks and age on that basis check Eligiblity for Admisson

#include <stdio.h>
#include <stdlib.h>


void CheckAdmissonEligiblity(float fMark, int iNo2)
{
   if ((fMark>=0 && fMark<=100) && (iNo2>0))
   {
      if((fMark>=60) && iNo2>=17)
      {
         printf("Eligible For Admisson");
      }
      else
      {
         printf("Not Eligible For Admisson");
      }
   }
   else
   {
      printf("Pls Enter Valid Marks And Age ");
   }
   

}

    
   



int main()
{
  float fMarks = 0.0f;
  int iAge = 0;

  printf("Enter a MArks And Age : ");
  scanf("%f %d",&fMarks,&iAge);

  CheckAdmissonEligiblity(fMarks,iAge);

  return EXIT_SUCCESS;
}