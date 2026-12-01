 void sub_10f9(int *a1, int *a2) {
    int v1 = *a1;
    int v2 = *a2;
    if (v1 > v2) {
        *a1 = v2;
        *a2 = v1;
    }
}
