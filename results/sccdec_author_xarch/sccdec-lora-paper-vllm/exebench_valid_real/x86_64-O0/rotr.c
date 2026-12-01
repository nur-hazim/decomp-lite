 void sub_10f9(int *a1, int *a2, int *a3) {
    int v3;
    v3 = *a1;
    *a1 = *a3;
    *a3 = *a2;
    *a2 = v3;
}
