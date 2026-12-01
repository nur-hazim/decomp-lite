char
FUN_00101140(char * lhs, char * rhs)
{
    char * p;
    long long a, b, c, d;
    a = strtoll(lhs, &p, 10);
    b = strtoll(p + 1, NULL, 10);
    c = strtoll(rhs, &p, 10);
    d = strtoll(p + 1, NULL, 10);
    return !((a * c) % (b * d));
}
