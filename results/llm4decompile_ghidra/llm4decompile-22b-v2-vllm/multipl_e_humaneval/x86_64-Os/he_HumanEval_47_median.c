double median(double *v, size_t len)
{
    double *vv;
    double median;
    size_t i, j;

    if (len == 0)
        return 0;

    vv = malloc(len * sizeof(double));
    if (vv == NULL)
        return 0;

    vv = __memcpy_chk (NULL, vv, v, len * sizeof(double), len * sizeof(double));

    for (i = 1; i < len; i++) {
        double tmp = vv[i];
        for (j = i; j > 0 && vv[j - 1] > tmp; j--)
            vv[j] = vv[j - 1];
        vv[j] = tmp;
    }

    median = (len % 2) ? vv[len / 2] : (vv[len / 2 - 1] + vv[len / 2]) / 2;
    free(vv);

    return median;
}
