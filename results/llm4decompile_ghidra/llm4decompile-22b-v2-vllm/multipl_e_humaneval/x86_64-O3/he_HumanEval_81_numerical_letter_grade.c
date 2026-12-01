struct histogram
get_histogram(double *values, size_t n)
{
    struct histogram hist = {0};
    if (n == 0)
        return hist;

    hist.bins = malloc(n * sizeof(double));
    if (hist.bins == NULL)
        return hist;

    hist.size = n;
    for (size_t i = 0; i < n; i++) {
        double v = values[i];
        if (v >= 1.0)
            hist.bins[i] = 10.0;
        else if (v > 0.9)
            hist.bins[i] = 9.0;
        else if (v > 0.8)
            hist.bins[i] = 8.0;
        else if (v > 0.7)
            hist.bins[i] = 7.0;
        else if (v > 0.6)
            hist.bins[i] = 6.0;
        else if (v > 0.5)
            hist.bins[i] = 5.0;
        else if (v > 0.4)
            hist.bins[i] = 4.0;
        else if (v > 0.3)
            hist.bins[i] = 3.0;
        else if (v > 0.2)
            hist.bins[i] = 2.0;
        else if (v > 0.1)
            hist.bins[i] = 1.0;
        else
            hist.bins[i] = 0.0;
    }

    return hist;
}
