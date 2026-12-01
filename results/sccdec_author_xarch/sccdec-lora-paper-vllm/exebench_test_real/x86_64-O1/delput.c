 void sub_10f9(float *x, int *i, float a1) {
    x[*i] = a1;
    (*i)++;
    if (*i >= *(i + 2))
        *i -= *(i + 2);
}
