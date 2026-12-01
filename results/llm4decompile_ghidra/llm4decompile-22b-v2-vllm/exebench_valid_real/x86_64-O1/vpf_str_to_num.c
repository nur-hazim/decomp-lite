int
get_number(char *cp, int *n)
{
    register int number;
    register char *p;

    p = cp;
    number = 0;
    while (*p && *p >= '0' && *p <= '9')
 number = 10 * number + (*p++ - '0');
    *n = number;
    return p - cp;
}
