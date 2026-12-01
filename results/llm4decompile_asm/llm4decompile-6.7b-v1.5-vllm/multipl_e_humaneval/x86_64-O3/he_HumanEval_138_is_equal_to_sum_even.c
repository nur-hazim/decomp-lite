int
is_odd(long n)
{
    return (n < 8) ? 0 : (n & 1) ^ 1;
}
