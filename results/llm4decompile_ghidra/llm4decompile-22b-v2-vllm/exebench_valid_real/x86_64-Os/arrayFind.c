int delete_from_array(int a[], int n, int size)
{
    int i, j;
    for (i = 0; i < size; i++)
    {
        if (a[i] == n)
        {
            for (j = i; j < size; j++)
                a[j] = a[j + 1];
            a[0] = n;
            return 0;
        }
    }
    return -1;
}
