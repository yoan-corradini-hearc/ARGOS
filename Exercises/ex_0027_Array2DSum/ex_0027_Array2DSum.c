// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0027_Array2DSum.h"

// Function definitions
// TODO: implement ex_0027_Array2DSum
void ex_0027_Array2DSum();

void ex_0027_Array2DSum(){
    const int size = 50;
    int status = 0;
    int totalsum = 0;
    int n = 0;
    int m = 0;
    int count_c = 0;
    int count_r = 0;
    int dblarray[size][size];

    do {
        printf("Nb lines (max.%d): ", size);
        status = scanf("%d", &n);

        int c;
        while ((c = getchar()) != '\n' && c != EOF) {
        }

        if (status == EOF) {
            break;
        }

    } while (status != 1 || n < 0 || n > size);    

    do {
        printf("Nb columns (max.%d): ", size);
        status = scanf("%d", &m);

        int c;
        while ((c = getchar()) != '\n' && c != EOF) {
        }

        if (status == EOF) {
            break;
        }
        
    } while (status != 1 || m < 0 || m > size);

    while(count_c < n){
        while(count_r < m){
            printf("array[%d][%d]: ", count_c, count_r);
            status = scanf("%d", &dblarray[count_c][count_r]);

            int c;
            while ((c = getchar()) != '\n' && c != EOF)
            {
            }

            if(status == EOF){
                break;
            }
            if(status == 1){
                totalsum += dblarray[count_c][count_r];
                count_r++;
            }
        }
        count_c++;
        count_r = 0;
    }

    printf("Total sum: %d\n", totalsum);
}