#include <stdio.h>
#include <math.h>

int main()
{
  long int positive_power = 1;
  double nagitive_power = 1;


  printf("| Power | Positive Power of 2 | Nagetive Power of 2 |\n");
  
  for (int i = 0; i <= 20; i++) {

    positive_power = pow(2,i);
    nagitive_power = pow(2, -i);
    printf("| %5d |  %17ld  |  %10.15lf  |\n", i, positive_power, nagitive_power);
  }

  return 0;
}
