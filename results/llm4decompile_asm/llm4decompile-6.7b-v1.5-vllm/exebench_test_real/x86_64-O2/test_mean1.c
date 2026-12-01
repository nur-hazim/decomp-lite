void sub_1160(double *a, double *b, int n)
{
    int i;
    double sum_x = 0.0;
    double sum_y = 0.0;

    for (i = 0; i < n * 2; i += 2) {
        sum_x += b[i];
        sum_y += b[i + 1];
    }

    a[0] = sum_x / n;
    a[1] = sum_y / n;
}
