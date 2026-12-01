 void sub_10f9(int *a1, int *a2) {
    int i;
    int v1;
    int v2;
    v1 = a1[0];
    for (i = 1; i <= 3; i++) {
        v2 = a1[i];
        if (v2 > v1) {
            a2[0] = 0;
            a2[1] = 0;
            a2[2] = 0;
            a2[3] = 0;
            a2[i] = 1;
            v1 = v2;
        } else if (v2 == v1) {
            a2[i] = 1;
        }
    }
}
