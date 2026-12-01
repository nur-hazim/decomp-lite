void func0(char *str, int key, int mode, int len) {
    int i;
    int shift = (key / 10) % 26;
    int offset = (key % 10) % 2;

    for (i = 0; i < len; i++) {
        if (isalpha(str[i])) {
            str[i] =
                (((str[i] - (isupper(str[i])? 'A' : 'a')) + shift + offset) %
                 26) +
                (isupper(str[i])? 'A' : 'a');
        } else if (isdigit(str[i])) {
            str[i] = ((str[i] - '0') + shift + offset) % 10 + '0';
        }
    }
}
