// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0026_ArraySum.h"

// Function definitions
// TODO: implement ex_0026_ArraySum
void ex_0026_ArraySum();

void ex_0026_ArraySum(){
    const int size = 50;
    int n = 0;
    int count = 0;
    int status = 0;
    int totalsum = 0;
    int numbers[size];


    do {
        printf("Nb values (max.%d): ", size);
        status = scanf("%d", &n);

        int c;
        while ((c = getchar()) != '\n' && c != EOF) {
        }

        if (status == EOF) {
            break;
        }

    } while (status != 1 || n < 0 || n > size);

    while(count < n){
        printf("Value %d? ", count);
        status = scanf("%d", &numbers[count]);

        int c;
        while ((c = getchar()) != '\n' && c != EOF)
        {
        }

        if(status == EOF){
            break;
        }
        if(status == 1){
            totalsum += numbers[count];
            count++;
        }
    }

    printf("array:\n");

    for(int i=0; i < n; i++){
        (i == n - 1) ? printf("%d", numbers[i]) : printf("%d ", numbers[i]);
    }

    printf("\nTotal sum: %d\n", totalsum);
}