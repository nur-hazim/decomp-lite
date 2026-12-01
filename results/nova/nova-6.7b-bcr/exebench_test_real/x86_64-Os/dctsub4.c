void func0(int stage, float *y) {
    if (stage >> 1 == 2) {
        y[1] = y[1] * 0.96 + y[3] * 0.04;
        y[2] = y[2] * 0.96 + y[4] * 0.04;
    }
    y[stage] = y[stage] * filter[0] + y[stage - 1] * filter[1];
}
