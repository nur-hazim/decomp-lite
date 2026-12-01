uchar sub_10f9(double a1, double *a2, double *a3) {
    if (a1 >= 0.0 && a1 <= 1.0) {
        *a3 = 1.0;
    } else if (a1 > 1.0 && a1 <= 2.0) {
        *a3 = 2.0 - a1;
    } else if (a1 > 2.0) {
        *a3 = 0.0;
    } else {
        return 1;
    }
    *a2 = a1 * (*a3);
    return 0;
}
