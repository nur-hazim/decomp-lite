 void sub_1160(char *a1, int *a2) {
    int i;
    int l_3 = 0;
    int l_4 = 1;
    while (a1[0] != 0) {
        if (a1[0] > 64) {
            i = a1[0] & 31;
            i += 9;
        } else {
            i = a1[0] & 15;
        }
        l_3 += i * l_4;
        l_4 *= 1024;
        a1 += 1;
    }
    *a2 = l_3;
    return;
}
