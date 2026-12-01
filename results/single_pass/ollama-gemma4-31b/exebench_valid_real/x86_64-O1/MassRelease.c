#include <math.h>

extern double THRESHOLD;
extern double MULTIPLIER;
extern double PENALTY_RATE;

void sub_10f9(double *pA, double *pB, double *pC, double *pD) {
    while (1) {
        double valA = *pA;
        if (valA <= THRESHOLD) {
            double transfer = fmin(valA, *pB);
            *pD += transfer;
            *pA -= transfer;
            *pB = 0.0;
            return;
        }

        double amount = valA * MULTIPLIER;
        if (*pB < amount) {
            double transfer = fmin(valA, *pB);
            *pD += transfer;
            *pA -= transfer;
            return;
        } else {
            *pD += amount;
            *pA -= amount;
            *pB -= amount;

            double finalA = *pA;
            double penalty = 0.0;
            if (finalA >= THRESHOLD) {
                penalty = fmin(finalA - THRESHOLD, valA * PENALTY_RATE);
            }
            *pC += penalty;
            *pA -= penalty;
        }
    }
}
