 long long int
get_max_index(long long int *arr, long long int n)
{
    long long int i;
    if (n < 2)
        return -1;
    for (i = n - 1; i > 0; i--)
        if (arr[i] > arr[i - 1])
            return i;
    return -1;
}
