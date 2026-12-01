static bool func0(const char *str) {
    if (str == NULL) {
        return false;
    }
    if (strlen(str)!= 10) {
        return false;
    }
    for (int i = 0; i < 10; i++) {
        if (i == 2 || i == 5) {
            continue;
        }
        if (str[i] < '0' || str[i] > '9') {
            return false;
        }
    }
    int year = (str[0] - '0') * 1000 + (str[1] - '0') * 100 + (str[2] - '0') * 10 +
               (str[3] - '0');
    if (year < 1900 || year > 2100) {
        return false;
    }
    int month = (str[4] - '0') * 10 + (str[5] - '0');
    if (month < 1 || month > 12) {
        return false;
    }
    int day = (str[6] - '0') * 10 + (str[7] - '0');
    if (day < 1 || day > 31) {
        return false;
    }
    if (month == 2) {
        if (day > 29) {
            return false;
        }
    } else if (month == 4 || month == 6 || month == 9 || month == 11) {
        if (day > 30) {
            return false;
        }
    }
    return true;
}
