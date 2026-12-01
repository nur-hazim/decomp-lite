long gcd(long a, long b)
{
    long t;

    if (a < 0)
        a = -a;
    if (b < 0)
        b = -b;

    while (b != 0) {
        t = b;
        b = a % b;
        a = t;
    }

    return a;
}
