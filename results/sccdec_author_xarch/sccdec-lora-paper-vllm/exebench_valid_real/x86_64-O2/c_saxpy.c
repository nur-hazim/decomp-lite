 void
v3d_scale_vector(int n, double s, double *v, double *r)
{
    int i;
    if (n <= 0 || s == 0.0)
        return;
    if ((((long int)r) & 3) == 0) {
        for (i = 1; i <= n; i += 4) {
            r[i] += s * v[i-1];
            r[i+1] += s * v[i];
            r[i+2] += s * v[i+1];
            r[i+3] += s * v[i+2];
        }
    } else {
        for (i = 1; i <= n; i++)
            r[i-1] += s * v[i-1];
    }
}
