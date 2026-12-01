 int sub_116e(char *a1, long a2) {
    int v2;
    int v3;
    char *v4;

    v2 = 0;
    v4 = "0123456789abcdef";
    for (v3 = 0; v4[v3]; v3++) {
        if (a2 & (1 << v3)) {
            a1[v2++] = v4[v3];
        }
    }
    if (v2 == 0) {
        a1[v2++] = '0';
    }
    a1[v2++] = 0;
    return v2;
}
