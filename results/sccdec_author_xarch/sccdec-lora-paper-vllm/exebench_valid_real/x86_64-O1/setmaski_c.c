 void sub_112e(int *a1, int *a2) {
    int v1 = 1;
    int v2 = 0;
    int i;
    for (i = 0; i < 31; i++) {
        if (a2[i]) {
            v2 |= v1;
        }
        v1 <<= 1;
    }
    *a1 = v2;
}
