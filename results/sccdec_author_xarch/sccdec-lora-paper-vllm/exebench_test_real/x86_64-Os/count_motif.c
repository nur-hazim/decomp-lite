 void sub_112c(int *a1, int a2, int a3, int a4, int a5, int *a6) {
    int v6 = 0;
    int v7 = a3;
    int v8 = a3 + 1;
    while (a1[v7] < a5 + 1) {
        if (a1[v7] < a4) {
            v6 += 1;
            v7 += 1;
        } else {
            v8 += 1;
            if (v8 > a2) {
                break;
            }
            a1[v7] = a1[v8];
        }
    }
    a6[0] = v6;
    a6[1] = v7;
    return;
}
