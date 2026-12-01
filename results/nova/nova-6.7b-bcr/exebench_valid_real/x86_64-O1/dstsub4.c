void func0(int n, float v[]) {
    int i;
    float temp;

    for (i = 1; i < n; i *= 2) {
        v[i] = v[i] * 0.5;
        v[i + i] = v[i - i] * 0.5 + v[i + i];
        v[i - i] = v[i - i] * 0.5 - v[i + i];
    }
}
