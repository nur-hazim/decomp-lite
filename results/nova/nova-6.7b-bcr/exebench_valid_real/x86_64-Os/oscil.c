float func0(float *f, float *s, int *i) {
    int index;
    index = (int)*s;
    *s += *s;
    if (*s >= 3770)
        *s -= 3763;
    return *(f + index);
}
