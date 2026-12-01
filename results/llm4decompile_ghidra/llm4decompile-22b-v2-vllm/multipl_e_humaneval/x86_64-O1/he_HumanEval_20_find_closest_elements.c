double min_dist(double *vals, size_t len)
{
    double min = -1;
    double x, y;
    double dist;
    size_t i, j;

    for (i = 0; i < len; i++) {
        x = vals[i];
        for (j = i + 1; j < len; j++) {
            y = vals[j];
            dist = fabs(x - y);
            if (min < 0 || dist < min) {
                min = dist;
            }
        }
    }

    return min;
}
