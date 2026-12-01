double func0(double *degerler, size_t boyut) {
    double max1 = 0.0;
    double max2 = 0.0;
    double max3 = 0.0;

    for (size_t i = 0; i < boyut; i++) {
        if (fabs(degerler[i] - max1) < DBL_EPSILON || max1 < degerler[i]) {
            max3 = max2;
            max2 = max1;
            max1 = degerler[i];
        } else if (fabs(degerler[i] - max2) < DBL_EPSILON || max2 < degerler[i]) {
            max3 = max2;
            max2 = degerler[i];
        } else if (fabs(degerler[i] - max3) < DBL_EPSILON || max3 < degerler[i]) {
            max3 = degerler[i];
        }
    }

    return max3;
}
