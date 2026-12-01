void rot13(char *str, int32_t upper, int32_t shift, int32_t len) {
    int32_t i;
    for (i = 0; i < len; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = (((str[i] - 'A') + shift) % 26) + (upper ? 'A' : 'a');
        } else if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = (((str[i] - 'a') + shift) % 26) + (upper ? 'a' : 'A');
        } else if (str[i] >= '0' && str[i] <= '9') {
            str[i] = (((str[i] - '0') + shift) % 10) + '0';
        }
    }
}
