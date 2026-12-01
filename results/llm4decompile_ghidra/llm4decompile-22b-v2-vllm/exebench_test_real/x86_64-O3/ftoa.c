char *
dtoa(double n, int ndigits, char *buf)
{
    char *p1, *p2, *p3;
    int exponent;
    long l;
    int digit;
    int m;
    int length;
    int decpt;


    p1 = buf;


    if (n < 0.0)
    {
        *p1++ = '-';
        n = -n;
    }


    if (ndigits < 0)
    {
        if (n < 1.0e-6)
            m = 6;
        else if (n < 1.0e-5)
            m = 5;
        else if (n < 1.0e-4)
            m = 4;
        else if (n < 1.0e-3)
            m = 3;
        else if (n < 1.0e-2)
            m = 2;
        else if (n < 1.0e-1)
            m = 1;
        else if (n < 1.0e0)
            m = 0;
        else if (n < 1.0e1)
            m = -1;
        else if (n < 1.0e2)
            m = -2;
        else if (n < 1.0e3)
            m = -3;
        else if (n < 1.0e4)
            m = -4;
        else if (n < 1.0e5)
            m = -5;
        else
            m = -6;







        exponent = m;


        if (m > 0)
            n = n / 1.0e1;
        else
            n = n * 1.0e1;


        n = n + 5.0;


        n = n * 1.0e2;


        n = (long)(n);


        if (n == 0)
        {
            *p1++ = '0';
            exponent = 0;
        }
    }
    else
    {







        exponent = ndigits;


        if (exponent > 12)
            exponent = 12;


        n = n + 5.0;


        n = n * 1.0e2;


        n = (long)(n);


        if (n == 0)
        {
            *p1++ = '0';
            exponent = 0;
        }
    }


    p2 = p1;


    l = n;


    while (l != 0)
    {
        digit = l % 10;
        *p1++ = '0' + digit;
        l = l / 10;
    }


    p3 = p1;


    while (p2 < p1)
    {
        *p1++ = *p2++;
        *p2++ = *p3++;
    }


    *p1++ = '.';


    if (exponent < 0)
    {
        *p1++ = '0';
        decpt = 2;
    }
    else
        decpt = exponent + 1;


    n = n * 1.0e2;


    while (decpt > 0)
    {
        digit = n % 10.0;
        *p1++ = '0' + digit;
        n = n * 1.0e1;
        decpt--;
    }


    *p1++ = 0;


    length = p1 - buf;


    while (*--p1 == '0')
    {
        *p1 = 0;
        length--;
    }


    if (*p1 != '.')
        return buf;


    *++p1 = '0';


    return buf;
}
