long func0(char *str) {
    long count = 0;
    if (str!= NULL) {
        size_t len = strlen(str);
        for (size_t i = 0; i < len; i++) {
            if (str[i] == 'A' || str[i] == 'E' || str[i] == 'I' ||
                str[i] == 'O' || str[i] == 'U' || str[i] == 'Y') {
                count++;
            }
        }
    }
    return count;
}
