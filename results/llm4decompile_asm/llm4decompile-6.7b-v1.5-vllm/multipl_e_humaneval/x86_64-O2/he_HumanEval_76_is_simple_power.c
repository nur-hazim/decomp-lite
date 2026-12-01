bool
is_power_of(long n, long p)
{
    if (n == 1)
        return true;
    if (n == 0)
        return false;
    if (p == 0)
        return false;
    if (p == -1)
        return n == -1;
    if (n == 0)
        return false;
    if (n == 1)
        return true;
    if (n % p != 0)
        return false;
    return is_power_of(n / p, p);
}
