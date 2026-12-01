void func0(char *buf, int val) {
    int i;
    for (i = 7; i >= 0; i--) {
        buf[i] = (val & 1)? '1' : '0';
        val >>= 1;
    }
    buf[8] ='';
}
