void
mul_3x3(int *out, int *a, int *b, int mod)
{
    int i, j;

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
        {
            out[i * 3 + j] = a[i * 3] * b[j];
            out[i * 3 + j] += a[i * 3 + 1] * b[3 + j];
            out[i * 3 + j] += a[i * 3 + 2] * b[6 + j];
            if (mod > 0)
                out[i * 3 + j] = (out[i * 3 + j] % mod + mod) % mod;
        }
}
