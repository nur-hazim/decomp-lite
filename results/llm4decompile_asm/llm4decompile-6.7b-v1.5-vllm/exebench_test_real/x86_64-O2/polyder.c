void
fft_reorder(float *a)
{
    int i;

    for (i = 1; i < 8; i++)
        a[i - 1] = a[i] * i;
    a[8 - 1] = 0;
}
