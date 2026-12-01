void
FUN_001010f9(int *min, int *max, int n, int *x)
{
    int i;
    *min = *max = x[0];
    for (i = 0; i < n; i++) {
        if (*min > x[i]) *min = x[i];
        if (*max < x[i]) *max = x[i];
    }
}
