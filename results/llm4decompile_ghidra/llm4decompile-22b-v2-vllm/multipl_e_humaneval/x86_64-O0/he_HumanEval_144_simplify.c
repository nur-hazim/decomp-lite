char
FUN_00101139(char * lhs, char * rhs)
{
    char * p;
    long long lhs_num = strtoll(lhs, &p, 10);
    long long lhs_den = strtoll(p + 1, NULL, 10);
    long long rhs_num = strtoll(rhs, &p, 10);
    long long rhs_den = strtoll(p + 1, NULL, 10);

    long long num = lhs_num * rhs_num;
    long long den = lhs_den * rhs_den;

    return (num % den) == 0;
}
