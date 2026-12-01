 void sub_10f9(int i, char *s) {
    int j;
    if (i < 0) {
        *s++ = '-';
        j = -i;
    } else {
        j = i;
    }
    do {
        *s++ = j % 10 + '0';
        j /= 10;
    } while (j > 0);
    if (i < 0) {
        *s++ = '-';
    }
    *s = 0;
}
