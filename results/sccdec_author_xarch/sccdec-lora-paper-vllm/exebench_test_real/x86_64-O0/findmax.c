 void sub_10f9(int *a1, int *a2) {
    int v1;
    int v2;
    v1 = a1[0];
    v2 = 1;
    while (v2 < 4) {
        if (a1[v2] > v1) {
            v1 = a1[v2];
            a2[0] = 0;
            a2[1] = 0;
            a2[2] = 0;
            a2[3] = 0;
            a2[v2] = 1;
        } else if (a1[v2] == v1) {
            a2[v2] = 1;
        }
        v2 = v2 + 1;
    }
    return;
}
