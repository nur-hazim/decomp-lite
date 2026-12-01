 int sub_1119(char *s) {
    int i, len, month, day;
    if (s == NULL)
        return 0;
    len = strlen(s);
    if (len != 10)
        return 0;
    for (i = 0; i < 10; i++) {
        if (i != 2 && i != 5) {
            if (s[i] != '-')
                return 0;
        } else {
            if (s[i] < '0' || s[i] > '9')
                return 0;
        }
    }
    month = (s[0] - '0') * 10 + (s[1] - '0');
    day = (s[3] - '0') * 10 + (s[4] - '0');
    if (month < 1 || month > 12)
        return 0;
    if (month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12) {
        if (day < 1 || day > 31)
            return 0;
    } else if (month == 4 || month == 6 || month == 9 || month == 11) {
        if (day < 1 || day > 30)
            return 0;
    } else if (month == 2) {
        if (day < 1 || day > 29)
            return 0;
    }
    return 1;
}
