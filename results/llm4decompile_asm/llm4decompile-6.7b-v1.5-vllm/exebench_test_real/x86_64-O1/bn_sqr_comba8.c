void sub_10f9(unsigned long *x, unsigned long *y)
{
    unsigned long t[8];
    unsigned long u[8];
    unsigned long v[8];
    unsigned long w[8];
    unsigned long z[8];
    unsigned long i;

    for (i = 0; i < 8; i++)
    {
        t[i] = y[i];
        u[i] = y[i];
        v[i] = y[i];
        w[i] = y[i];
        z[i] = y[i];
    }

    for (i = 0; i < 8; i++)
    {
        t[i] = (t[i] & 0xffff0000) * (u[i] & 0xffff0000);
        u[i] = (t[i] & 0xffff0000) + (u[i] & 0xffff0000);
        v[i] = (v[i] & 0xffff0000) * (w[i] & 0xffff0000);
        w[i] = (v[i] & 0xffff0000) + (w[i] & 0xffff0000);
        z[i] = (z[i] & 0xffff0000) * (y[i] & 0xffff0000);
        y[i] = (z[i] & 0xffff0000) + (y[i] & 0xffff0000);
    }

    for (i = 0; i < 8; i++)
    {
        t[i] = (t[i] & 0xffff) * (u[i] & 0xffff);
        u[i] = (t[i] & 0xffff) + (u[i] & 0xffff);
        v[i] = (v[i] & 0xffff) * (w[i] & 0xffff);
        w[i] = (v[i] & 0xffff) + (w[i] & 0xffff);
        z[i] = (z[i] & 0xffff) * (y[i] & 0xffff);
        y[i] = (z[i] & 0xffff) + (y[i] & 0xffff);
    }

    for (i = 0; i < 8; i++)
    {
        x[i] = t[i] + u[i];
        x[i + 8] = v[i] + w[i];
    }
}
