static int func0(const char *str) {
    if (str == NULL)
        return 0;
    if (strlen(str)!= 10)
        return 0;
    for (int i = 0; i < 10; i++) {
        if (i == 2 || i == 4)
            continue;
        if (str[i] < '0' || str[i] > '9')
            return 0;
    }
    int year = (str[0] - '0') * 1000 + (str[1] - '0') * 100 + (str[2] - '0') * 10 + (str[3] - '0');
    int month = (str[4] - '0') * 10 + (str[5] - '0');
    if (month < 1 || month > 12)
        return 0;
    int day = (str[6] - '0') * 10 + (str[7] - '0');
    if (day < 1 || day > 31)
        return 0;
    if (day == 31 && (month == 2 || month == 4 || month == 6 || month == 9 || month == 11))
        return 0;
    if (day == 30 && month == 2)
        return 0;
    return 1;
}
