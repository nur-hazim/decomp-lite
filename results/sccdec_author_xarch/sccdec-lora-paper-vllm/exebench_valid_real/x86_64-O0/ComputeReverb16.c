 void sub_10f9(short *x, short *y, long count, long step) {
    long l;
    long max = 32767;
    long min = -32767;
    while (count-- > 0) {
        l = *y + (*x++ * step / 1000);
        if (l > max) l = max;
        else if (l < min) l = min;
        *y++ = (short) l;
    }
}
