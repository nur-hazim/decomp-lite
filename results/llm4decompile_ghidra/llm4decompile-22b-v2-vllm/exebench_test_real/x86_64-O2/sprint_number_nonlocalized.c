int dtoa(double n, char s[])
{
    int i, sign;
    int decpt;
    int m, m1;
    int i_n;
    int i_d;
    int d;
    int digits = 0;
    int n_int;
    int n_frac;
    int cutoff;

    i_n = (int)n;
    i_d = (int)((n - (double)i_n) * 1000000000.0);
    if (i_d < 0)
        i_d = -i_d;

    if (n < 0.0) {
        sign = 1;
        s[digits++] = '-';
        if (i_n < 0)
            i_n = -i_n;
        if (i_d < 0)
            i_d = -i_d;
    } else {
        sign = 0;
    }

    n_int = i_n;
    n_frac = i_d;

    m = 1000000000;
    m1 = 100000000;
    cutoff = 0;
    for (i = 0; i < 10; i++) {
        d = n_int / m;
        if (d || cutoff) {
            s[digits++] = '0' + d;
            cutoff = 1;
        }
        n_int %= m;
        m /= 10;
    }

    if (!cutoff)
        s[digits++] = '0';

    if (n_frac) {
        s[digits++] = '.';
        for (i = 0; i < 9; i++) {
            d = n_frac / m1;
            s[digits++] = '0' + d;
            n_frac %= m1;
            m1 /= 10;
        }
        s[digits] = '\0';


        while (digits > 0 && s[digits-1] == '0')
            s[--digits] = '\0';
    } else {
        s[digits] = '\0';
    }

    return digits;
}
