size_t
count_diff(const u8 *a, size_t n)
{
    size_t i, cnt = 0;

    for (i = 0; i < n / 2; i++)
        cnt += a[i] != a[n - i - 1];

    return cnt;
}
