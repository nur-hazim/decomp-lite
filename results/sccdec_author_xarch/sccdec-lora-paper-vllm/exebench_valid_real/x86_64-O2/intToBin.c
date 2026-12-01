 void sub_1160(unsigned int arg0, unsigned int *arg1) {
    unsigned int i;
    for (i = 0; i < 8; i++) {
        *(arg1 + i) = (arg0 & 0x80) >> 7;
        arg0 <<= 1;
    }
}
