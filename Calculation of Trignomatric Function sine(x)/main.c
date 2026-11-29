#include <stdio.h>
#include <math.h>

#define WIDTH 50
#define PI 3.141593

void printLine(int width);


int main()
{
  double sine, radians, degree;

  //For using to format the output using snprintf();
  char label[40]; 

  printLine(WIDTH);
  printf("Value of Trignomatric Function sine(x)\n");
  printLine(WIDTH);

  printf("Enter angle in degree (0 to 100) : ");
  scanf("%lf", &degree);

  radians = degree * (PI / 180 );

  sine = radians - pow(radians, 3)/6.0 + pow(radians, 5)/120.0 - pow(radians, 7)/5040.0 + pow(radians, 9)/362880.0 - pow(radians, 11)/39916800.0 + pow(radians, 13)/6227020800.0;
   
  printf("%-32s : %.6lf\n", "Angle in radians", radians);

  snprintf(label, sizeof(label), "sine(%.2lf)", degree);
  printf("%-32s : %.6lf\n", label, sine);

  printLine(WIDTH);

  return 0;
}

void printLine(int width)
{
  while (width != 0) {
    printf("-");
    width--;
  }
  printf("\n");
}
