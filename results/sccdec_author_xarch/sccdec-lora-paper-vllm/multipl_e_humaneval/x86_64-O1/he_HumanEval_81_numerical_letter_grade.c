uchar *sub_1119(double *x, size_t n) {
    size_t i;
    uchar *y;
    if (n == 0)
        return NULL;
    y = (uchar *) malloc(n * sizeof(uchar));
    if (y == NULL)
        return NULL;
    for (i = 0; i < n; i++) {
        if (x[i] >= 1.0)
            y[i] = "1";
        else if (x[i] > 0.9)
            y[i] = "2";
        else if (x[i] > 0.8)
            y[i] = "3";
        else if (x[i] > 0.7)
            y[i] = "4";
        else if (x[i] > 0.6)
            y[i] = "5";
        else if (x[i] > 0.5)
            y[i] = "6";
        else if (x[i] > 0.4)
            y[i] = "7";
        else if (x[i] > 0.3)
            y[i] = "8";
        else if (x[i] > 0.2)
            y[i] = "9";
        else if (x[i] > 0.1)
            y[i] = "10";
        else if (x[i] > 0.0)
            y[i] = "11";
        else
            y[i] = "12";
    }
    return y;
}
