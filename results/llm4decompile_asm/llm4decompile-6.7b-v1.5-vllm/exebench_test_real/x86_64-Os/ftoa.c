char *sub_112c(double x, char *buf, int precision)
{
    char *p = buf;
    char *q;
    int i;
    long int_part;
    int dec_precision;
    double frac_part;

    if (x < 0)
    {
        *p++ = '-';
        x = -x;
    }

    if (precision < 0)
    {
        if (x < 1e-6)
            dec_precision = 6;
        else if (x < 1e-5)
            dec_precision = 5;
        else if (x < 1e-4)
            dec_precision = 4;
        else if (x < 1e-3)
            dec_precision = 3;
        else if (x < 1e-2)
            dec_precision = 2;
        else
            dec_precision = 1;
    }
    else
    {
        dec_precision = precision;
    }

    if (dec_precision > 13)
        dec_precision = 13;

    int_part = (long)x;
    if (int_part == 0)
        *p++ = '0';
    else
    {
        q = p;
        while (int_part)
        {
            *p++ = '0' + int_part % 10;
            int_part /= 10;
        }
        while (p > q)
            *--p = *--q;
    }

    if (dec_precision)
    {
        *p++ = '.';
        frac_part = x - int_part;
        for (i = 0; i < dec_precision; i++)
        {
            frac_part *= 10;
            *p++ = '0' + (int)frac_part;
            frac_part -= (int)frac_part;
        }
    }

    *p = '\0';

    q = p - 1;
    if (*q == '0' && (*(q - 1) != '.' || *(q - 2) == '.'))
        *q = '\0';

    return buf;
}
