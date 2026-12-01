 void sub_10f9(float *x, int *n, float a) {
    x[*n] = a;
    (*n)++;
    if (*n >= *(n + 1))
        *n -= *(n + 1);
}
