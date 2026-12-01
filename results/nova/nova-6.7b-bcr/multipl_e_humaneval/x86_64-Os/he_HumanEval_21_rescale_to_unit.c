static size_t func0(const double *values, size_t count,
                                                    double granularity)
{
    size_t i, j;
    double min, max;

    if (count == 0)
        return 0;

    min = max = values[0];
    for (i = 1; i < count; i++)
    {
        if (values[i] > max)
            max = values[i];
        if (values[i] < min)
            min = values[i];
    }

    for (i = 0; i < count; i++)
    {
        double value = values[i];
        double normalized = (value - min) / (max - min);
        j = (size_t)(normalized * (double)granularity);
        if (j < granularity)
            values[i] = j;
        else
            values[i] = granularity - 1;
    }

    return count;
}
