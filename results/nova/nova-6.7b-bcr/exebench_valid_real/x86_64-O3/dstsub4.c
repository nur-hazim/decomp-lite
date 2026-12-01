void func0(int stage, float *y) {
    if (stage / 2 == 2) {
        y[3] = y[1] * 0.25f + y[4] * 0.75f;
        y[2] = y[1] * 0.75f + y[4] * 0.25f;
    }
    y[stage / 2] *= b[stage];
}
