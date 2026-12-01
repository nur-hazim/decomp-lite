int FUN_001010f9(short *arg0, long arg4, short arg6, short arg8, int *arg10) {
    long i;
    for (i = 0; i < arg4; i++) {
        if (*arg0 == arg6) {
            *arg0 = arg8;
        }
        arg0++;
    }
    return *arg10;
}
