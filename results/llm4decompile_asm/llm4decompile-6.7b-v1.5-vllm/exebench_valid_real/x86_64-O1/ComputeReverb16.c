void sub_10f9(short *x, short *y, long n, long m)
{
    long i;
    for (i = 0; i < n; i++) {
        long t = (long)x[i] * m;
        t = (t + n) / 64;
        t += y[i];
        if (t > 32767)
            t = 32767;
        else if (t < -32767)
            t = -32767;
        y[i] = (short)t;
    }
}
