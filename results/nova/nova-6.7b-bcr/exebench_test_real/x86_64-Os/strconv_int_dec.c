static char *func0(int n, char *s)
{
    if (n == 0)
        *s = '0';
    else if (n < 0) {
        *s++ = '-';
        for (intplace = 1; n / intplace < -9; intplace *= 10)
            ;
    } else
        for (intplace = 1; n / intplace > 9; intplace *= 10)
            ;
    for (; intplace!= 0; intplace /= 10) {
        *s++ = (char)('0' + n / intplace % 10);
    }
    *s = '\0';
    return s;
}
