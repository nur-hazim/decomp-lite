void
fft_init_window(double *window, int n)
{
    int i;
    double arg;

    for (i = 0; i < n; i++) {
        arg = (2.0 * 3.141592653589793238462643383279502884197169399375105820974944592) * (double)i / (double)n;
        window[i] = 0.5 * (1.0 - cos(arg));
    }
}
