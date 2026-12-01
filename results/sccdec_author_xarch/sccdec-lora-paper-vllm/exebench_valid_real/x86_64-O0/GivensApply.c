 void sub_116e(double a1, double a2, double *r1, double *r2) {
    double tmp;
    tmp = *r1 * a1 + *r2 * a2;
    *r2 = -*r1 * a2 + *r2 * a1;
    *r1 = tmp;
}
