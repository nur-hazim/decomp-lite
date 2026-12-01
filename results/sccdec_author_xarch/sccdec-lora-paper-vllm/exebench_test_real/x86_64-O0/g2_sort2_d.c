 void sub_116e(double *a1, double *a2) {
    double tmp;
    if (*a1 > *a2) {
        tmp = *a1;
        *a1 = *a2;
        *a2 = tmp;
    }
}
