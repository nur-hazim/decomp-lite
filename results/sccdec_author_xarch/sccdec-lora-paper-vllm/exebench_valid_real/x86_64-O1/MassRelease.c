 void sub_10f9(double *a1, double *a2, double *a3, double *a4) {
    double minval_1;
    double minval_2;
    double minval_3;
    if (*a1 > 1.0e-06) {
        if (*a2 >= *a1 * 0.001) {
            *a4 += *a1 * 0.001;
            *a1 -= *a1 * 0.001;
            *a2 -= *a1 * 0.001;
            minval_1 = ((*a1) < (1.0e-06) ? (*a1) : (1.0e-06));
            *a3 += minval_1;
            *a1 -= minval_1;
            sub_10f9(a1, a2, a3, a4);
        } else {
            minval_2 = ((*a2) < (*a1) ? (*a2) : (*a1));
            *a4 += minval_2;
            *a1 -= minval_2;
            *a2 -= minval_2;
        }
    } else {
        minval_3 = ((*a2) < (*a1) ? (*a2) : (*a1));
        *a4 += minval_3;
        *a1 -= minval_3;
        *a2 -= minval_3;
    }
    return;
}
