// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0030_Complex.h"

// Function definitions
// TODO: implement ex_0030_InputComplex, ex_0030_SumComplex, ex_0030_DiffComplex, ex_0030_PrintComplex and ex_0030_Complex
struct Complex{
    double real, imaginary;
};

struct Complex ex_0030_InputComplex();
struct Complex ex_0030_SumComplex(struct Complex a, struct Complex b);
struct Complex ex_0030_DiffComplex(struct Complex a, struct Complex b);
void ex_0030_PrintComplex(struct Complex a);
void ex_0030_Complex();

struct Complex ex_0030_InputComplex(){
    struct Complex num;
    int status = 0;

    do {
        printf("Please enter a complex number (r,i): ");
        status = scanf("(%lf, %lf)", &num.real, &num.imaginary);

        int c;
        while ((c = getchar()) != '\n' && c != EOF) {
        }

        if (status == EOF) {
            break;
        }

    } while(status != 1);

    return num;
}