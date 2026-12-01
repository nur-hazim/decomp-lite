 void sub_116e(int a0, char *a1) {
    int a2;
    a1[5] = 0;
    a2 = 32;
    while (1) {
        *a1++ = (a0 & a2) ? '1' : '0';
        a2 >>= 1;
        if (!a2) {
            break;
        }
    }
    return;
}
