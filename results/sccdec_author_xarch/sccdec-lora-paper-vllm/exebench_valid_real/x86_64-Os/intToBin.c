 void sub_112c(unsigned int arg0, unsigned int *arg1) {
    unsigned int i;
    for (i = 0; i < 8; i++) {
        arg1[i] = (arg0 >> i) & 1;
        arg0 <<= 1;
    }
}
