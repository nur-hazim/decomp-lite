 void sub_116e(char *a1, int *a2) {
    int v2;
    int v3;
    char *v4;
    int v5;
    int v6;
    v2 = 0;
    v3 = 1;
    v4 = a1;
    while (1) {
        if ((*v4 < 'A')) {
            v5 = *v4 & 0xf;
        } else {
            v5 = (*v4 & 0x1f) + 9;
        }
        v2 += v5 * v3;
        v3 *= 36;
        v4++;
        if (!*v4) break;
    }
    *a2 = v2;
    return;
}
