void func0(char *str, int key, int mode, int len) {
    int i;
    int key1, key2;
    key1 = key % 26;
    key2 = (key / 26) % 26;
    for (i = 0; i < len; i++) {
        if (isalpha(str[i])) {
            if (isupper(str[i])) {
                str[i] = (((str[i] - 'A') + key1) % 26) + 'A';
            } else {
                str[i] = (((str[i] - 'a') + key1) % 26) + 'a';
            }
        } else if (isdigit(str[i])) {
            str[i] = (((str[i] - '0') + key2) % 10) + '0';
        }
    }
}
