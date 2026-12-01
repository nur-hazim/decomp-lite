void func0(int n, float v[]) {
    int i;
    float temp;

    for (i = 1; i < n; i = i + 2) {
        v[i] = v[i] * 0.5;
        temp = v[i + 1] * 0.5 + v[i - 1] * 0.5;
        v[i + 1] = v[i - 1] * 0.5 - v[i + 1] * 0.5;
        v[i - 1] = temp;
    }
}
