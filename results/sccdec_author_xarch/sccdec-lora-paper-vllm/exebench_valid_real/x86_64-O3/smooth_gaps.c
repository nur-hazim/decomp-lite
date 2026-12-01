 void
convolve_1d(float *data, int n, float sigma, int n_sigma)
{
    int i, j, k;
    int n_half = n_sigma / 2;
    if (n_sigma % 2 == 0)
        n_half--;
    for (i = n_half; i < n - n_half; i++) {
        float sum = 0.0;
        float wsum = 0.0;
        for (j = -n_half; j <= n_half; j++) {
            k = i + j;
            sum += data[k] * gaussian(j, sigma);
            wsum += gaussian(j, sigma);
        }
        data[i] = sum / wsum;
        data[i] = data[i] * (1.0 - sigma) + data[i - n_half] * sigma;
    }
}
