int func0(char *s) {
    if (s == NULL)
        return 0;
    if (strlen(s)!= 10)
        return 0;
    for (int i = 0; i < 10; i++) {
        if (i == 2 || i == 6)
            continue;
        if (s[i] < '0' || s[i] > '9')
            return 0;
    }
    int year = (s[0] - '0') * 10 + (s[1] - '0');
    if (year < 1 || year > 12)
        return 0;
    int month = (s[2] - '0') * 10 + (s[3] - '0');
    if (month < 1 || month > 31)
        return 0;
    int day = (s[4] - '0') * 10 + (s[5] - '0');
    if (day < 1 || day > 31)
        return 0;
    return 1;
}
