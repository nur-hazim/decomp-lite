 float
max_diff(float *a)
{
    float max = 0.0;
    float prev = 0.0;
    float diff;
    int i;

    if (a[1] == 0.0)
        return 0.0;
    for (i = 1; a[i] != 0.0; i++) {
        diff = a[i] - prev;
        if (diff >= 0.0)
            max = (max > diff) ? max : diff;
        else
            max = (max > -diff) ? max : -diff;
        prev = a[i];
    }
    return max;
}
