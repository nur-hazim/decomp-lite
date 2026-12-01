void func0(float *p) {
    int i;
    for (i = 0; i < 16; i++)
        p[i] = 0.0;
    for (i = 0; i < 4; i++)
        p[i * 16 + 4 * i + 3] = 1.0;
}
