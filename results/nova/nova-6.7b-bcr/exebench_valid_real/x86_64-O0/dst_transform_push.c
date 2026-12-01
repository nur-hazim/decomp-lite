double func0(double poly[], int *n, double x) {
    if (*n < 16)
        poly[(*n)++] = x;
    return x;
}
