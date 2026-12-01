static bool func0(uint64_t (*f)(uint64_t), uint64_t n)
{
    if (f == NULL)
        return false;
    n = f(n);
    if (n == 0 || n == 1)
        return false;
    if (n == 2)
        return true;
    if ((n % 2) == 0)
        return false;
    uint64_t i = 3;
    while (i * i <= n) {
        if ((n % i) == 0)
            return false;
        i += 2;
    }
    return true;
}
