// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0008_ScanfPrintf.h"

// Function definitions
void ex_0008_ScanfPrintf(void)
{
  // Question : le prof nous a dit qu'on devait initialiser chaque variable avec une valeur mais avec un char, je fais comment? Avec int, double et autres, j'initialise toujours à zero.
  char a;
  char b;
  char c;
  int status = 0;
  const int nbExpectedValues = 3;

  do
  {
    printf("\n\nPlease enter 3 letters:\n");
    // Question : utiliser scanf est une mauvaise idée en production car elle écrit directement dans la variable, mais je n'arrive pas à dire pourquoi c'est problématique niveau sécuritaire. Peux-tu m'apporter une réponse?
    // Question : Pourquoi j'ai dû espacer les %c dans mon scanf? Qu-est-ce que ça fait?
    status = scanf("%c %c %c", &a, &b, &c);

    // Question : que fait le reste de cette boucle?
    {
      int c;
      do
      {
        c = getchar();
      } while (c != '\n' && c != EOF);
    }
  } while (status != nbExpectedValues && status != EOF);


  // Question : Il existe forcément un moyen d'appeler une seule fois la variable à chaque ligne non? Car en mettant "printf("%c--------->%d\n", a);" au lieu de "printf("%c--------->%d\n", a, a);", je me retrouvais avec des -4 partout.
  printf("\nHere are the corresponding ASCII codes:\n");
  printf("%c--------->%d\n", a, a);
  printf("%c--------->%d\n", b, b);
  printf("%c--------->%d\n", c, c);
}
