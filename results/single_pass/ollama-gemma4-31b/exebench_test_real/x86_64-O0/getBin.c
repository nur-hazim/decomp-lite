void convert_to_binary(int value, char *str) {
    str[5] = '\0';
    int i = 32;
    while ((i >>= 1) != 0) {
        if (i & value) {
            *str = '1';
        } else {
            *str = '0';
        }
        str++;
    }
}
