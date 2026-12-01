 void
convolve_1d(float *data, int n, float sigma, int filter_size)
{
    int i, j, k;
    float sum, sum_weight;
    float weight, weight_sum;
    float *p, *q;
    int half_filter_size;

    if (filter_size % 2 == 0)
        filter_size--;
    half_filter_size = filter_size / 2;

    p = data;
    q = data + half_filter_size;
    for (i = half_filter_size; i < n - half_filter_size; i++) {
        sum = 0.0;
        sum_weight = 0.0;
        for (j = -half_filter_size; j <= half_filter_size; j++) {
            k = i + j;
            weight = gaussian(j, sigma);
            sum += weight * p[k];
            sum_weight += weight;
        }
        q[i] = sum / sum_weight;
        weight_sum = (1.0 - sigma) * p[i] + sigma * q[i];
        p[i] = weight_sum;
    }
}
