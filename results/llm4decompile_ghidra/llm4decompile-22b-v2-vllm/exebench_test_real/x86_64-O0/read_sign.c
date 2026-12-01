char *
parse_sign(char *s, int *sign)
{
    if (*s == '-') {
 *sign = -1;
 s++;
    } else {
 *sign = 1;
    }
    return s;
}
