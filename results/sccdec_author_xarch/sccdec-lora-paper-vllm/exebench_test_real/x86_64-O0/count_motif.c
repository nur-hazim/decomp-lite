 void sub_116e(int *a1, int a2, int a3, int a4, int a5, int *a6) {
    int v5 = 0;
    int v6 = a3;
    int v7 = a1[v6];
    while (1) {
        if (v7 < a4) {
            a3 += 1;
        } else {
            v5 += 1;
        }
        v6 += 1;
        if (v6 > a2) {
            break;
        }
        v7 = a1[v6];
    }
    v7 = a5 + 1;
    while (v7 < a5) {
        v7 = v7 + 1;
    }
    a6[0] = v5;
    a6[1] = a3;
}
