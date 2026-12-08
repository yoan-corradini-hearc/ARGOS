// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0029_Time.h"

// Function definitions
struct Time{
    int hh, mm, ss;
};

// TODO: implement ex_0029_InitTime
struct Time ex_0029_InitTime(int hh, int mm, int ss);

struct Time ex_0029_InitTime(int hh, int mm, int ss){
    struct Time time = {hh, mm, ss};
    return time;
}

// TODO: implement ex_0029_PrintTime
void ex_0029_PrintTime(struct Time time);

void ex_0029_PrintTime(struct Time time){

    (time.hh < 10) ? printf("0%d:", time.hh) : printf("%d:", time.hh);
    (time.mm < 10) ? printf("0%d:", time.mm) : printf("%d:", time.mm);
    (time.ss < 10) ? printf("0%d\n", time.ss) : printf("%d\n", time.ss);
}

// TODO: implement ex_0029_Time
void ex_0029_Time();

void ex_0029_Time(){
    struct Time time = ex_0029_InitTime(5, 3, 17);
    ex_0029_PrintTime(time);
}