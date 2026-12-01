 double
mean_absolute_deviation(double *data, size_t n)
{
    double sum = 0.0;
    double mean;
    size_t i;

    for (i = 0; i < n; i++)
        sum += data[i];
    mean = sum / n;

    sum = 0.0;
    for (i = 0; i < n; i++)
        sum += fabs(data[i] - mean);
    return sum / n;
}
