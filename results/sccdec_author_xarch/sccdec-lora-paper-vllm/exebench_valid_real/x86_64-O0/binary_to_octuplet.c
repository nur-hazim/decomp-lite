 void sub_10f9(char *a1, char a2) {
    char i;
    char j;
    i = 7;
    j = 1;
    while (i >= 0) {
        a1[i] = (a2 & j) ? '1' : '0';
        j <<= 1;
        i--;
    }
}
