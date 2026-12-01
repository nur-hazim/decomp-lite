#include <math.h>

extern double C1;
extern double C2;
extern double C3;

void balance_resources(double *a, double *b, double *c, double *d) {
    double c1 = C1;
    double c2 = C2;
    double c3 = C3;

    while (1) {
        double val_a = *a;
        double val_b = *b;

        if (val_a <= c1) {
            double transfer = fmin(val_a, val_b);
            *c += transfer;
            *a -= transfer;
            *b = 0.0;
            return;
        }

        double temp = val_a * c2;
        if (val_b < temp) {
            double transfer = fmin(val_a, val_b);
            *c += transfer;
            *a -= transfer;
            return;
        }

        *c += temp;
        *a -= temp;
        *b -= temp;

        double rem = 0.0;
        if (*a <= c1) {
            rem = fmin(val_a * c3, *a - c1);
        }
        *d += rem;
        *a -= rem;
    }
}
