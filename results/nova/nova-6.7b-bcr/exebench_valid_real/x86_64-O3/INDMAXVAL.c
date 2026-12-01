int func0(float *v, int i, int n) {
    int j, pos;
    float max;
    pos = i;
    max = v[i];
    for (j = i + 1; j <= n; j++) {
        if (v[j] > max) {
            max = v[j];
            pos = j;
        }
    }
    return pos;
}
