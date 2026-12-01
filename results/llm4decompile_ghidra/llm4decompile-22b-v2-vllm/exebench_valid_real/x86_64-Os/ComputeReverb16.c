void
FUN_001010f9(short *pw_src, short *pw_dst, long l_size, long l_vol)
{
    long l_tmp;

    for (; l_size > 0; l_size--) {
        l_tmp = ((long)*pw_src++ * l_vol) / 100;
        l_tmp += *pw_dst;
        if (l_tmp > (long)0x7fff) {
            l_tmp = (long)0x7fff;
        }
        if (l_tmp < (long)0xffff8001) {
            l_tmp = (long)0xffff8001;
        }
        *pw_dst++ = (short)l_tmp;
    }

    return;
}
