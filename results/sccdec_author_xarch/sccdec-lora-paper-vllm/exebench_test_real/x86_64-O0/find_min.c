 void sub_10f9(int *a1, int a2, int *a3) {
    int v3;
    for (v3 = *a3; v3 < a2; v3++) {
        if (a1[v3]) {
            *a3 = v3;
            return;
        }
    }
}
