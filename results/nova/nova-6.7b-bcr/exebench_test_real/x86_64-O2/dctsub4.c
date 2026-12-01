void func0(int stage, float *y) {
    if (stage / 2 == 2) {
        y[1] = y[2] * 0.5f + y[3] * 0.5f;
        y[3] = y[0] * 0.5f + y[1] * 0.5f;
    }
    y[stage] *= harmonics[stage];
}
