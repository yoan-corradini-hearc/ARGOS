// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0028_DotProduct.h"

// Function definitions
// TODO: implement ex_0028_DotProduct
int ex_0028_DotProduct(int v[], int u[], int n);

int ex_0028_DotProduct(int v[], int u[], int n){
    int total = 0;

    for (int i = 0; i < n; i++){
        total += v[i]*u[i];
    }

    return total;
}