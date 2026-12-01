 void sub_10f9(int *a1, int *a2, int a3) {
    int v1 = *a1;
    *a1 = a3 - 1 - *a2;
    *a2 = v1;
    return;
}
