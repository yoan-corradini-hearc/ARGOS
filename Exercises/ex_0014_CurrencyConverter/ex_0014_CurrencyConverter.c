// Author: HE-Arc

// Standard includes
#include <stdio.h>
#include <stdbool.h> // for bool, true, false

// Local includes
#include "ex_0014_CurrencyConverter.h"

// Function definitions
void ex_0014_CurrencyConverter(void)
{
  // Use the following messages
  // print with printf("%s", input_message);
  const char *input_message = "USAGE: non-negative value [W | $ | Y | P]\n"
                              "Won = W  Dollar = $  Yen = Y  Pound = P\n"
                              "Please enter the amount to convert: ";
  // print with printf("%s", error_message);
  const char *error_message = "The input format is not correct!!\n";
  // print with printf("%s", unsupported_currency_message);
  const char *unsupported_currency_message = "Unsupported currency!!\n";
  // print with printf("%s", negative_amount_message);
  const char *negative_amount_message = "The input amount is negative!!\n";

  // TODO: read an amount and a currency, validate them, then convert to Swiss francs
  const double WON2CHF = 0.00070;
  const double USD2CHF = 0.99;
  const double YEN2CHF = 0.0067;
  const double POUND2CHF = 1.13;
  int status = 0;
  const int nbExpectedValues = 2;
  float amount = 0;
  float infrancs = 0;
  char currency;

  do
  {
    printf("%s", input_message);
    status = scanf(" %g %c", &amount, &currency);

    if (status != 2)
    {
      printf("%s", error_message);
    }
    else
    {
      switch (currency)
      {
        case 'W':
          infrancs = amount * WON2CHF;
          break;
        case '$':
          infrancs = amount * USD2CHF;
          break;
        case 'Y':
          infrancs = amount * YEN2CHF;
          break;
        case 'P':
          infrancs = amount * POUND2CHF;
          break;
        default:
          printf("%s", unsupported_currency_message);
      }

      if (amount < 0)
      {
        printf("%s", negative_amount_message);
      }
    }

    {
      int c;
      do
      {
        c = getchar();
      } while (c != '\n' && c != EOF);
    }
  } while (status != EOF && (status != 2 || amount < 0 || (currency != 'W' && currency != '$' && currency != 'Y' && currency != 'P')));


  // Remarque : je ne comprends rien à stdin, EOF, etc... j'ai corrigé cet exercice avec l'IA car tout me paraissait bon mais à cause d'erreurs stdin que je ne comprenais pas, je ne pouvais pas corriger par moi même
  if (status != EOF)
  {
    printf("Swiss francs: %.3f\n", infrancs);
  }
}
