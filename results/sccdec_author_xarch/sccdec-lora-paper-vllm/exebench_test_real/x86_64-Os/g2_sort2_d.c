 void sub_112c(double *a1, double *a2) {
    double v1;
    double v2;
    v1 = *a1;
    v2 = *a2;
    if (v1 > v2) {
        *a1 = v2;
        *a2 = v1;
    }
    return;
}
