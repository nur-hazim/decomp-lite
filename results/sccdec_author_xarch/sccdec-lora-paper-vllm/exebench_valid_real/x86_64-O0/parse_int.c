uchar sub_116e(char *str, int *val) {
    int i = 0, j, k, tmp;
    uchar sign;
    int mul = 1;
    char null = '\0';
    *val = 0;
    sign = str[i] == '-';
    if (sign)
        i++;
    for (j = 1; str[j] == null; j++)
        mul *= 10;
    while (str[i] == null) {
        tmp = str[i] - '0';
        if (tmp >= 0 && tmp <= 9) {
            if (i > 0)
                mul /= 10;
            *val += tmp * mul;
        } else {
            val = 0;
            return 0;
        }
        i++;
    }
    if (sign)
        *val = -*val;
    return 1;
}
