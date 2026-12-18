// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0012_DecreasingOutput.h"

// Function definitions
void ex_0012_DecreasingOutput(void)
{
  // TODO: read 3 integers separated by commas, then print them in decreasing order
  int status = 0;
  const int nbExpectedValues = 3;
  int x = 0;
  int y = 0;
  int z = 0;

  do
  {
    printf("Please enter 3 integers separated by commas: ");
    status = scanf("%d , %d , %d", &x, &y, &z);

    {
      int c;
      do
      {
        c = getchar();
      } while (c != '\n' && c != EOF);
    }
  } while (status != nbExpectedValues && status != EOF);

  int temp = 0;

  if (x < y)
  {
    temp = x;
    x = y;
    y = temp;
  }

  if (x < z)
  {
    temp = x;
    x = z;
    z = temp;
  }

  if (y < z)
  {
    temp = y;
    y = z;
    z = temp;
  }

  printf("The 3 integers sorted in decreasing order: %d, %d, %d\n", x, y, z);


}
