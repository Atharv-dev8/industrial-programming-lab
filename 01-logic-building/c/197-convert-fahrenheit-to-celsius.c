//write a program whick accept temperature in fahrenheit
//Input : 10
//Output : -12.2222

#include <stdio.h>
#include <stdlib.h>

double FahrenheittoCelcius(float fFahrenheit)
{
  float fTemperature = 0.0f;

  fTemperature = (fFahrenheit-32) * (5.0/9.0);

  return fTemperature;
}
int main()
{
  float fValue = 0.0f;
  float fRet = 0.0f;

  printf("Enter a Temperature In Fahrenheit : ");
  scanf("%f",&fValue);

  fRet =FahrenheittoCelcius(fValue);
  printf("Temperature In Celcius Is : %f\n",fRet);

  return EXIT_SUCCESS;
}