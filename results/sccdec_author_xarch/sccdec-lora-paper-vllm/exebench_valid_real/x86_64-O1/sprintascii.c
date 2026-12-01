 int sub_112e(char *arg1, long arg2) {
    int i;
    int j;
    char *s;
    char c;
    i = 0;
    j = 0;
    s = "0123456789abcdefghijklmnopqrstuvwxyz";
    while ((c = s[i]) != 0) {
        if (arg2 & (1 << i)) {
            arg1[j] = c;
            j++;
        }
        i++;
    }
    if (j == 0) {
        arg1[0] = '0';
        arg1[1] = 0;
        j = 1;
    }
    return j;
}
