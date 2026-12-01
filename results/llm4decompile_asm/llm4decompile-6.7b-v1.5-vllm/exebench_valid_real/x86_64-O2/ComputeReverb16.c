void
s16_mul_scalar_to_16(short *s, short *d, long count, long scalar)
{
    long l;

    for (l = count; l > 0; l--)
    {
        long val = *s++ * scalar;

        val = (val + (val >> 6)) / 100;

        if (val > 32767)
            val = 32767;
        else if (val < -32767)
            val = -32767;

        *d++ = (short) val;
    }
}
