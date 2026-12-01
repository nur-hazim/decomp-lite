 int sub_1160(char *a, int *b) {
    int i;
    int sign;
    int base;
    *b = 0;
    sign = 0;
    if (a[0] == '-') {
        sign = 1;
    }
    for (i = 1; a[i] != '\0'; i++) {
        base *= 10;
    }
    for (i = 0; a[i] != '\0'; i++) {
        if (a[i] < '0' || a[i] > '9') {
            return 0;
        }
        if (sign) {
            *b += (a[i] - '0') * (1 / base);
        } else {
            *b += a[i] - '0';
        }
    }
    if (sign) {
        *b = -*b;
    }
    return 1;
}
