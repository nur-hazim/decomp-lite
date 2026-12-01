bool is_prime(uint64_t x)
{
    if (x < 2)
        return false;
    if (x < 4)
        return true;
    if (x % 2 == 0)
        return false;
    for (uint64_t i = 5; i * i <= x; i += 6)
        if (x % i == 0 || x % (i + 2) == 0)
            return false;
    return true;
}
