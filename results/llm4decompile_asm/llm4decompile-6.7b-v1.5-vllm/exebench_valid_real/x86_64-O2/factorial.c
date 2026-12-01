void
fft_init_factors(double *factors)
{
    int i;

    factors[0] = 1.0;
    for (i = 1; i < 21; i++)
        factors[i] = i * factors[i - 1];
}
