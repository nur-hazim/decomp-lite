 void sub_116e(int *a1) {
    int v1;
    int v2;
    int v3;
    v1 = 1;
    v2 = 1;
    while (v2 < 3) {
        if (a1[v2 - 1] > a1[v2]) {
            v3 = a1[v2];
            a1[v2] = a1[v2 - 1];
            a1[v2 - 1] = v3;
            v1 = 0;
        }
        v2 = v2 + 1;
    }
    if (v1 == 0) {
        goto L1;
    }
    return;
L1:
    return;
}
