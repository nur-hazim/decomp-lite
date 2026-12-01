uchar sub_112c(float *a1, int *a2, int *a3, float *a4, float *a5) {
    if (*a2 == 1) {
        *a1 = *a4;
    } else if (*a2 > *a3) {
        *a1 = *a4;
        *a3 = *a2;
        a5[*a2 - 1] = *a4;
    } else if (*a2 > 1) {
        *a1 = a5[*a2 - 1];
    } else {
        return 0;
    }
    return 1;
}
