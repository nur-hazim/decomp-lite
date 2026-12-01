void
FUN_0010112e(double *r, double *v, double *a)
{
    int i;
    for (i = 0; i < 3; i++) {
        v[i * 3] = r[i];
        v[i * 3 + 1] = r[i + 4];
        v[i * 3 + 2] = r[i + 8];
    }
    a[0] = r[3];
    a[1] = r[7];
    a[2] = r[11];
}
