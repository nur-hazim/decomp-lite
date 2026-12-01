 void sub_112c(char *a1, int a2) {
    int i;
    for (i = 7; i >= 0; i--) {
        a1[i] = (a2 & 1) ? '1' : '0';
        a2 >>= 1;
    }
    a1[8] = ' ';
    a1[9] = 0;
}
