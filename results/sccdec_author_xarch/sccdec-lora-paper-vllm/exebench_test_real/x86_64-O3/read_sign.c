uchar *
skip_sign(uchar *p, int *sign)
{
    if (*p == '-') {
        *sign = -1;
        p++;
    } else {
        *sign = 1;
    }
    return p;
}
