void find_min_max(int n, int *min, int *max)
{
    *min = -1;
    *max = 10;
    while (n) {
        int d = n % 10;
        if (d > *min)
            *min = d;
        if (d < *max)
            *max = d;
        n /= 10;
    }
}
