void
FUN_001010f9(int *min, int *max, int n, int *vals)
{
    int i;
    *min = *max = vals[0];
    for (i = 0; i < n; i++)
    {
        if (vals[i] < *max)
            *max = vals[i];
        if (vals[i] > *min)
            *min = vals[i];
    }
}
