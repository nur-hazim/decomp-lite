void
s_sum(int *sum, int n, int *a)
{
    int i;

    *sum = 0;
    for (i = 0; i < n; i++)
 *sum += a[i];
}
