 void sub_10f9(int *a1, int a2) {
    int v1;
    int v2;
    int v3;
    for (v1 = a2; v1 < 9; v1++) {
        v3 = a1[v1 + 1];
        for (v2 = v1; v2 > a2 && a1[v2] < v3; v2--) {
            a1[v2 + 1] = a1[v2];
            a1[v2] = v3;
        }
        a1[v2 + 1] = v3;
    }
}
