void sub_10f9(double *x, int *nx, double *y, int *ny, double *r)
{
    int i, j;
    int nx_ = *nx;
    int ny_ = *ny;
    double r_ = 0;

    for (i = 0, j = 0; i < ny_ && j < nx_;) {
        if (x[j] < y[i]) {
            r_ -= 1;
            j++;
        } else if (x[j] > y[i]) {
            r_ += 1;
            i++;
        } else {
            r_ += (double) (i - j) / ny_;
            i++;
            j++;
        }
    }
    *r = r_ / nx_;
}
