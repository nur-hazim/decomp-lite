char *sub_10f9(unsigned long int arg0, char *arg1, size_t *arg2) {
    char *arg1_r = arg1 + 64;
    char *arg1_c = arg1_r;
    *arg1_r = '\0';
    unsigned long int arg0_c = arg0;
    arg0 /= 10;
    *--arg1_r = (char)((int)'0' + (int)(arg0_c - (arg0 * 10)));
    if (arg0 == 0) {
        *arg2 = (size_t)(arg1_c - arg1_r);
    }
    return arg1_r;
}
