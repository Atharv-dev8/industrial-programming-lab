//write a program whick accept aname from user and display that name
//Input : Atharv Sukhadev Mahadik
//Output : Atharv Sukhadev Mahadik

#include <stdio.h>
#include <stdlib.h>

int main()
{
  char Name[40];

  printf("Enter Your Full Name : \n");
  scanf("%[^\n]s",&Name);

  printf("Your Name Is : %s\n",Name);

  return EXIT_SUCCESS;
}