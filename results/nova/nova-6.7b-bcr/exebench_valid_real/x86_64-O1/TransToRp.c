void func0(double source[], double target[], double target2[]) {
    int i;
    for (i = 0; i < 3; i++)
        target[i] = source[i];
    for (i = 0; i < 3; i++)
        target2[i] = source[i + 3];
}
