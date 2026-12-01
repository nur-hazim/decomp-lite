void func0(double source[], double target[]) {
    int i;
    for (i = 0; i < 12; i++) {
        target[i] = source[i];
    }
    target[12] = 0;
    target[13] = 0;
    target[24] = 0;
    target[25] = 1065353216;
}
