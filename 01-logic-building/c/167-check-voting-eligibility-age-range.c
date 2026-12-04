//write a program whick accept one number from user and check Eligiblity for voting


#include <stdio.h>
#include <stdlib.h>


void CheckVotingEligiblity(int iAge)
{
    if(iAge >= 18 && iAge<=100)
    {
        printf("Eligible fo Voting");
    }
    else if (iAge<0)
    {
        printf("Invalid Age");
    }
    else 
    {
         printf("Not Eligible fo Voting");
    }
    
   


}
int main()
{
  int iValue1 = 0;

  printf("Enter Your Age : ");
  scanf("%d",&iValue1);

  CheckVotingEligiblity(iValue1);

  return EXIT_SUCCESS;
}