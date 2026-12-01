void sub_112c(int *a, int *b, int l, int m, int n, int k)
{
    int i, j, t;
    if (m >= l && n > m)
    {
        while (k > 0)
        {
            if (a[m] >= a[n])
            {
                b[k - 1] = a[m];
                m--;
            }
            else
            {
                b[k - 1] = a[n];
                n--;
            }
            k--;
        }
    }
    else
    {
        while (k > 0)
        {
            if (m >= l)
            {
                b[k - 1] = a[m];
                m--;
            }
            else
            {
                b[k - 1] = a[n];
                n--;
            }
            k--;
        }
    }
}
