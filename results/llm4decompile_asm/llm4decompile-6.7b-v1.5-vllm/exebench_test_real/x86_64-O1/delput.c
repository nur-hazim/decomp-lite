void sub_10f9(float *x, int *i, float a) {
    x[*i] = a;
    *i += 1;
    if (*i >= *(i + 1))
        *i -= *(i + 1);
}
