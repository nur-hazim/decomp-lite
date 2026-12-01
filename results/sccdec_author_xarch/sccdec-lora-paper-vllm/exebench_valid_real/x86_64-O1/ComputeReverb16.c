 void sub_10f9(short *b_ptr, short *buffer, long n, long step) {
    long i;
    long temp;
    for (i = 0; i < n; i++) {
        temp = (long) *b_ptr++ * step;
        temp = (temp + n) / 6;
        temp = *buffer + temp;
        if (temp > 32767) temp = 32767;
        if (temp < -32768) temp = -32768;
        *buffer++ = (short) temp;
    }
}
