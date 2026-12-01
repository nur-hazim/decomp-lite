 int sub_112e(char *str, int *val) {
    int i, j, k;
    *val = 0;
    i = 0;
    j = 1;
    k = 0;
    if (str[i] == '-') {
        k = 1;
    }
    while (str[i] != '\0') {
        i++;
    }
    i--;
    while (str[k] != '\0') {
        if (str[k] >= '0' && str[k] <= '9') {
            *val += (str[k] - '0') * j;
            if (i > 0) {
                j = j / 10;
            }
        } else {
            return 0;
        }
        k++;
    }
    if (str[0] == '-') {
        *val = -*val;
    }
    return 1;
}
