 void sub_10f9(int *a1, int *a2, int a3, int *a4) {
    int v4;
    *a2 = *a4;
    *a1 = *a4;
    for (v4 = 0; v4 < a3; v4++) {
        if (a4[v4] > *a2) {
            *a2 = a4[v4];
        }
        if (a4[v4] < *a1) {
            *a1 = a4[v4];
        }
    }
}
