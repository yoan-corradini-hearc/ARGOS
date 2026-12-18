// Author: HE-Arc

// Standard includes
#include <stdio.h>
#include <math.h>

// Local includes
#include "ex_0013_SecondOrderEquation.h"

// Function definitions
void ex_0013_SecondOrderEquation(void)
{
  // Use the following messages
  // print with printf("%s", usage_message);
  const char *usage_message = "Compute solutions of an equation of the form ax^2 + bx + c = 0\n";
  // print with printf("%s", input_message);
  const char *input_message = "Please enter coefficients a, b, and c: ";
  // print with printf("%s", no_solution_message);
  const char *no_solution_message = "This equation has no solution.\n";
  // print with printf("%s", no_real_solution_message);
  const char *no_real_solution_message = "This equation has no real solution.\n";
  // print with printf("%s", linear_solution_message);
  const char *linear_solution_message = "The solution of this linear equation is: \n";
  // print with printf("%s", double_real_solution_message);
  const char *double_real_solution_message = "The double real solution of this equation is: \n";
  // print with printf("%s", two_real_solutions_message);
  const char *two_real_solutions_message = "The real solutions of this equation are: \n";
  // print with printf("%s", any_real_solution_message);
  const char *any_real_solution_message = "Any real is solution of this equation.\n";

  // TODO: read coefficients a, b and c, then print the real solutions of the equation
  int status = 0;
  const int nbExpectedValues = 3;
  double x = 0;
  double y = 0;
  double z = 0;
  double res = 0;

  do
  {
    printf("%s", usage_message);
    printf("%s", input_message);
    status = scanf("%lf %lf %lf", &x, &y, &z);

    {
      int c;
      do
      {
        c = getchar();
      } while (c != '\n' && c != EOF);
    }
  } while (status != nbExpectedValues && status != EOF);

  res = (pow(y,2)-(4*x*z));

  if (x == 0)
  {
    if (y == 0)
    {
      if (z == 0)
      {
        printf("%s", any_real_solution_message);
      }
      else
      {
        printf("%s", no_solution_message);
      }
    }
    else
    {
      printf("%s", linear_solution_message);
      printf("x = %.4lf\n", (-1 * z) / y);
    }
  }
  else
  {
    res = (pow(y, 2) - (4 * x * z));

    if (res > 0)
    {
      printf("%s", two_real_solutions_message);
      printf("x1 = %.4lf\n", ((-1 * y) + sqrt(res)) / (2 * x));
      printf("x2 = %.4lf\n", ((-1 * y) - sqrt(res)) / (2 * x));
    }
    else if (res == 0)
    {
      printf("%s", double_real_solution_message);
      printf("x = %.4lf\n", (-1 * y) / (2 * x));
    }
    else
    {
      printf("%s", no_real_solution_message);
    }
  }

  // Commentaire: je ne peux pas utiliser switch avec des double, switch s'utilise uniquement avec des int
}
