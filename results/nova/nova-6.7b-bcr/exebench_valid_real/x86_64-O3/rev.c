void func0(char *str) {
    int len = strlen(str);
    int i;
    char tmp;

    for (i = 0; i < len / 2; i++) {
        tmp = str[i];
        str[i] = str[len - i - 1];
        str[len - i - 1] = tmp;
    }
}
