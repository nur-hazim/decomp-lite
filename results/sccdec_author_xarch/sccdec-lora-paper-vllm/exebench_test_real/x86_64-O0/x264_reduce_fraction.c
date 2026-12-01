 void sub_10f9(int *a1, int *a2) {
    int v1;
    int v2;
    int v3;
    v1 = *a1;
    v2 = *a2;
    if (v1 == 0 || v2 == 0) {
        return;
    }
    v3 = v1 % v2;
    while (1) {
        v1 = v2;
        v2 = v3;
        v3 = v1 % v2;
        if (v3 == 0) {
            *a1 = *a1 / v2;
            *a2 = *a2 / v2;
            return;
        }
    }
}
