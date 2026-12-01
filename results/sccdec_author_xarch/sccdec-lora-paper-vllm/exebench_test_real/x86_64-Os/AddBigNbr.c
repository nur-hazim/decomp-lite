 void sub_112c(int *a1, int *a2, int *a3) {
    int v1 = *a1 + *a2;
    int v2 = *(a1 + 1) + *(a2 + 1);
    *a3 = v1 & 0x7FFFFFFF;
    *(a3 + 1) = (v1 >> 31) + (v2 & 0x7FFFFFFF);
}
