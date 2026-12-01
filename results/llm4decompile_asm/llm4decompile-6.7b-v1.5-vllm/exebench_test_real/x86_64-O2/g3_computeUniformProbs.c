void
mat_identity(double *m)
{
    int i;
    for (i = 0; i < 3; i++)
        m[i * 4 + i] = 1.0;
}
