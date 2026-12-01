void
FUN_001010f9(int *min, int *max, int n, int *data)
{
    int i;
    *min = *max = data[0];
    for (i = 0; i < n; i++)
    {
        if (*min > data[i])
            *min = data[i];
        if (*max < data[i])
            *max = data[i];
    }
}
