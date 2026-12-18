// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0017_Factorial.h"

// Function definitions
void ex_0017_Factorial(void)
{
  // Use the following message
  // print with printf("%s", input_message);
  const char *input_message = "Please enter a non-negative integer N: ";

  // TODO: read a non-negative integer N, then compute and print N!
  int status = 0;
  const int nbExpectedValues = 1;
  // Remarque : attention aux dépassements de capacité donc utiliser long au lieu de int
  long long x = 0;
  long long res = 1;

  do
  {
    printf("%s", input_message);
    status = scanf("%lld", &x);

    {
      int c;
      do
      {
        c = getchar();
      } while (c != '\n' && c != EOF);
    }
    // Remarque : très important l'ordre de priorité des OU et ET donc les parenthèses peuvent être importantes.
  } while (status != EOF && (status != nbExpectedValues || x < 0));

  if(x != 0){
    //Remarque : je ne sais jamais comment lire la condition d'une for
    for(int i = 1; i <= x; i++){
      res *= i;
    }
  }

  printf("%lld! = %lld\n", x, res);
}
