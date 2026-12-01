#include <stdio.h>

extern double THRESHOLD;
extern double COEFF1;
extern double COEFF2;

void sub_10f9(double *pA, double *pB, double *pC, double *pD) {
    if (*pA > THRESHOLD) {
        double temp1 = *pA * COEFF1;
        double temp2 = *pA * COEFF2;

        if (*pB >= temp1) {
            *pD += temp1;
            *pA -= temp1;
            *pB -= temp1;

            double temp3 = 0.0;
            if (*pA > THRESHOLD) {
                double diff = *pA - THRESHOLD;
                temp3 = (temp2 < diff) ? temp2 : diff;
            }
            *pC += temp3;
            *pA -= temp3;

            sub_10f9(pA, pB, pC, pD);
        } else {
            double max_val = (*pB > *pA) ? *pB : *pA;
            *pD += max_val;
            *pA -= max_val;
        }
    } else {
        double max_val = (*pB > *pA) ? *pB : *pA;
        *pD += max_val;
        *pA -= max_val;
        *pB = 0.0;
    }
}
