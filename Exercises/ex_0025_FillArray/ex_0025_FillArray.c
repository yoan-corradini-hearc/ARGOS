// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0025_FillArray.h"

// Function definitions
// TODO: implement ex_0025_FillArray
int ex_0025_FillArray(int array[], int max_capacity);

int ex_0025_FillArray(int array[], int max_capacity){
    int count = 0;

    while(count < max_capacity){
        int value;
        int status = scanf("%d", &value);

        int c;
        while ((c = getchar()) != '\n' && c != EOF)
        {
        }

        if(status == EOF){
            break;
        }
        if(status == 1){
            if(value < 0){
                break;
            }
            array[count] = value;
            count++;
        }
    }

    return count;
}