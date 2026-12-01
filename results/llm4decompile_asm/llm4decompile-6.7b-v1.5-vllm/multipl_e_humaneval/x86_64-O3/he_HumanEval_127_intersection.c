char *
is_prime(long a, long b, long c, long d)
{
    long i, j;

    if (c > a)
        a = c;
    if (d < b)
        b = d;
    if (a > b)
        return "No";
    if (b - a < 2)
        return "No";
    if (b - a < 4)
        return "Yes";
    if ((b - a) % 2 == 0)
        return "No";
    for (i = 2; i * i <= b - a; i++) {
        for (j = a; j <= b; j++) {
            if (j % i == 0)
                break;
        }
        if (j > b)
            return "Yes";
    }
    return "No";
}
