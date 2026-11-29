#include <stdio.h>

#define WIDTH 50

void printLine(int width);

int factorial(int num);

int main()
{
  int bionomial_coefficient;

  printLine(WIDTH);
  printf("Bionomial Coefficient Table \n");
  printLine(WIDTH);
  printf("   |  0   1   2   3   4   5   6   7   8   9   10\n");
  printLine(WIDTH);
  
  for(int m = 0; m <= 10; m++)
  {
    printf("%2d |", m);
    for(int x = 0; x <= 10; x++)
    {
      if(m >= x)
        bionomial_coefficient = factorial(m) / (factorial(x) * factorial(m -x));
      else
        break;

      printf("%3d ",bionomial_coefficient);
    }
    printf("\n");
  }
  
  printLine(WIDTH);

  return 0;

}

void printLine(int width)
{
  while(width != 0){
    printf("-");
    width--;
  }
  printf("\n");
}

int factorial(int num)
{
  int temp = 1;
  while(num != 0){
    temp *= num;
    num--;
  }

  return temp;
}
