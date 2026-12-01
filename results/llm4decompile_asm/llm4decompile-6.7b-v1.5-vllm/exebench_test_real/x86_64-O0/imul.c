void sub_116e(int *a, int *b, int c) {
    int d = a[*b];
    int e = a[--*b];
    a[*b] = d * e;
}
