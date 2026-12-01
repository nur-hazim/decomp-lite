 void sub_116e(int *a1, int *a2, int a3) {
    int v3 = a1[*a2];
    int v4 = a1[(*a2)--];
    a1[*a2] = v3 * v4;
}
