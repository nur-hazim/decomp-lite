static void func0(char *buf, unsigned int val) {
    int i, j;

    for (i = 7; i >= 0; i--) {
        j = val;
        j &= (1 << i);
        buf[i] = (j? '1' : '0');
    }
}
