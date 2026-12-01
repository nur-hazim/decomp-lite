void sub_112c(int *a, int n)
{
    int i, j, k;
    for (i = 0; i < n - 1; i++)
    {
        k = i;
        for (j = i + 1; j < n; j++)
        {
            if (a[j] < a[k])
            {
                k = j;
            }
        }
        if (k != i)
        {
            swap(&a[i], &a[k]);
        }
    }
}
