void sub_10f9(int n, double alpha, double *x, double *y)
{
    int i;
    if(n <= 0 || alpha == 0.0)
        return;
    if(n % 4 == 0) {
        for(i = 0; i < n; i += 4) {
            y[i] += alpha * x[i];
            y[i + 1] += alpha * x[i + 1];
            y[i + 2] += alpha * x[i + 2];
            y[i + 3] += alpha * x[i + 3];
        }
    }
    else {
        for(i = 0; i < n % 4; i++)
            y[i] += alpha * x[i];
        for(; i < n; i += 4) {
            y[i] += alpha * x[i];
            y[i + 1] += alpha * x[i + 1];
            y[i + 2] += alpha * x[i + 2];
            y[i + 3] += alpha * x[i + 3];
        }
    }
}
