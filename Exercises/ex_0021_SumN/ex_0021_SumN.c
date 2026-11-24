// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0021_SumN.h"

// Function definitions
// TODO: implement ex_0021_SumN
int ex_0021_SumN(int a, int b);

int ex_0021_SumN(int a, int b) {
    int tot = 0;

    if (a > b) {
        int trans = a;
        a = b;
        b = trans;
    }

    for (int i = a; i <= b; ++i) {
        tot += i;
    }

    return tot;
}
