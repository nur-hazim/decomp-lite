double func0(double *out, const double *in, const double *win,
                      const unsigned long *len) {
    double r = 0.0;
    unsigned long i;

    *out = 0.0;
    for (i = 0; i < *len; i++) {
        r += in[i] * win[i];
    }

    return r;
}
