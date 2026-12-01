 void sub_116e(char *a1, int a2) {
    int i = 7;
    int j = 1;
    while (j < 0xff) {
        a1[i--] = (a2 & j) ? '1' : '0';
        j <<= 1;
        if (j >= 0xff) {
            a1[8] = ' ';
            a1[9] = 0;
            break;
        }
    }
}
