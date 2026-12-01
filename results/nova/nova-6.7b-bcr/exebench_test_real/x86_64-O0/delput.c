void func0(float v, float *p, int *cont) {
    int aux = *cont;
    *(p + aux) = v;
    (*cont)++;
    if (*cont >= *(p + 1))
        *cont = *cont - *(p + 1);
}
