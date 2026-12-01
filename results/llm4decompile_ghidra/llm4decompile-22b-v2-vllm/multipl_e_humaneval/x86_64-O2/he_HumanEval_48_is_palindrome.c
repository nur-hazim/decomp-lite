bool FUN_00101120(char* p)
{
    size_t i, n;

    if (p == NULL)
        return false;

    n = strlen(p);
    if (n == 0)
        return true;

    for (i = 0; i < n / 2; i++)
        if (p[i] != p[n - i - 1])
            return false;

    return true;
}
