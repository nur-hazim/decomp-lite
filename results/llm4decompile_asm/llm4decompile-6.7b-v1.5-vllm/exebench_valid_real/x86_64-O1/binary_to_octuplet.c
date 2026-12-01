void sub_10f9(char *arg0, int arg1) {
    char *ptr = arg0 + 7;
    int i = 1;
    while (ptr != arg0) {
        *ptr = (arg1 & i) ? '1' : '0';
        i <<= 1;
        ptr--;
    }
}
