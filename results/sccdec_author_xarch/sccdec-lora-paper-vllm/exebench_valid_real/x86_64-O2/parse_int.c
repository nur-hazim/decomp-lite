 int sub_1160(char *str, int *val) {
    int i = 0;
    int sign = 0;
    int base = 1;
    *val = 0;
    if (str[0] == '-') {
        sign = 1;
    }
    while (str[i] != '\0') {
        i++;
        base *= 10;
    }
    i--;
    while (str[sign] != '\0') {
        if (str[sign] < '0' || str[sign] > '9') {
            return 0;
        }
        *val += (str[sign] - '0') * (1 * (base / 10));
        base /= 10;
        sign++;
    }
    if (str[0] == '-') {
        *val = -*val;
    }
    return 1;
}
