int
get_number(char *cp, int *n)
{
    register int number = 0;
    register char *start = cp;

    while (*cp && isdigit(*cp))
 number = 10 * number + (*cp++ - '0');
    *n = number;
    return (cp - start);
}
