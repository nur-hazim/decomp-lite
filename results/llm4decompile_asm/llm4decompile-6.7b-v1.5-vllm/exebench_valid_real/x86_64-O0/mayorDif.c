float sub_10f9(float *x) {
    int i;
    float max, diff;

    max = diff = 0.0;
    for (i = 0; x[i + 1] != 0.0; i++) {
        diff = x[i] - x[i + 1];
        diff = (((diff) >= 0.0) ? (diff) : -(diff));
        if (diff > max)
            max = diff;
    }
    return max;
}
