// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0011_MultiplicationSign.h"

// Function definitions
void ex_0011_MultiplicationSign(void)
{
  // TODO: read 2 integers, then print the sign of their product without computing it
  int status = 0;
  const int nbExpectedValues = 2;
  int x = 0;
  int y = 0;

  do
  {
    printf("Please enter 2 integers: ");
    status = scanf("%d %d", &x, &y);

    {
      int c;
      do
      {
        c = getchar();
      } while (c != '\n' && c != EOF);
    }
  } while (status != nbExpectedValues && status != EOF);

  printf("%d * %d ", x, y);

  if(x*y > 0){
    printf("> ");
  }
  else if(x*y < 0){
    printf("< ");
  }
  else{
    printf("= ");
  }

  printf("0\n");
}
