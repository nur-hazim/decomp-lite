#include <string.h>
#include <stdlib.h>
#include <stdio.h>

typedef unsigned char undefined1;

typedef struct {
    double v[2];
} double2_t;

double2_t divpd(double2_t a, double2_t b) {
    double2_t res;
    res.v[0] = a.v[0] / b.v[0];
    res.v[1] = a.v[1] / b.v[1];
    return res;
}

void solve(double *param_1, double *param_2, double2_t *param_3) {
    double2_t auVar1;
    double2_t auVar2;
    double dVar3;

    dVar3 = param_1[3] * param_1[0] - param_1[1] * param_1[2];
    auVar1.v[0] = param_1[3] * param_2[0] - param_2[1] * param_1[1];
    auVar1.v[1] = param_1[0] * param_2[1] - param_2[0] * param_1[2];
    
    auVar2.v[0] = dVar3;
    auVar2.v[1] = dVar3;
    
    auVar2 = divpd(auVar1, auVar2);
    *param_3 = auVar2;
}
