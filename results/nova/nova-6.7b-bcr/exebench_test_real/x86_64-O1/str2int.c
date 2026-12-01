int func0(char *str, int *num) {
    int i = 0;

    *num = 0;
    while (str[i]!= '\0') {
        if (str[i] >= '0' && str[i] <= '9') {
            *num *= 10;
            *num += (str[i] - '0');
        } else
            return 1;
        i++;
    }
    return 0;
}
