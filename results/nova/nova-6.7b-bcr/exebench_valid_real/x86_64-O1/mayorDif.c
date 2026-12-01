float func0(float *degerler) {
    int i;
    float func0 = 0;
    for (i = 1; i < 1000; i++) {
        if (degerler[i] - degerler[i - 1] > 0) {
            func0 += degerler[i] - degerler[i - 1];
        } else if (degerler[i] - degerler[i - 1] < 0) {
            func0 -= degerler[i] - degerler[i - 1];
        }
    }
    return func0;
}
