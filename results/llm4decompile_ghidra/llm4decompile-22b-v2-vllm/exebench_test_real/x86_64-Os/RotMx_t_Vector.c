void
MatrixMultiply(Matrix a, Matrix b, Matrix c, int mod)
{
    int i, j;

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            c[i * 3 + j] =
                (a[i * 3 + 0] * b[0 * 3 + j]) +
                (a[i * 3 + 1] * b[1 * 3 + j]) +
                (a[i * 3 + 2] * b[2 * 3 + j]);
            if (mod > 0)
            {
                c[i * 3 + j] %= mod;
                if (c[i * 3 + j] < 0)
                    c[i * 3 + j] += mod;
            }
        }
    }
}
