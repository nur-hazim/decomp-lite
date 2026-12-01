void func0(int n, float v[]) {
    int i;
    float v1, v2, v3;

    n >>= 1;
    if (n == 2) {
        v1 = v[3] * C1 + v[2] * C2;
        v3 = v[2] * C1 + v[3] * C2;
        v[2] = v[1] * C1 + v[0] * C2;
        v[3] = v3;
        v[0] = v1;
        v[1] *= C1;
    } else {
        for (i = 0; i < 4; i++)
            v[i] *= C1;
    }
}
