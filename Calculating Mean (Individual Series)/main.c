#include <stdio.h>
#include <stdlib.h>

#define WIDTH 60

//Function to print horizontal line 
void printLine(int width);

int main()
{
  int number_of_values, sum_of_values = 0;
  int array[50] = {0};

  printLine(WIDTH);
  printf("Mean Calculator (Individual Series)\n");
  printLine(WIDTH);

  //User Input 
  printf("Enter the number of distinct values (Less then 50) : ");
  scanf("%d", &number_of_values);
  
  
  for(int i = 0; i < number_of_values; i++){
    printf("Enter the %dth value : ", i+1);
    scanf("%d", &array[i]);
    sum_of_values += array[i];
  }

  //Calculating the mean and output
  printLine(WIDTH);
  printf("Mean : %.1f\n", (float)sum_of_values/number_of_values);
  printLine(WIDTH);
}

void printLine(int width){
  for(int i = 0; i < width; i++){
    printf("-");
  }
  printf("\n");
}
