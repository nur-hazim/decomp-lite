 bool sub_1120(char *s) {
    if (s == NULL) {
        return false;
    }
    if (strlen(s) != 10) {
        return false;
    }
    for (int i = 0; i < 10; i++) {
        if (i == 0 || i == 1 || i == 3 || i == 5) {
            if (s[i] < '0' || s[i] > '9') {
                return false;
            }
        } else if (s[i] != '-') {
            return false;
        }
    }
    int month = (s[0] - '0') * 10 + (s[1] - '0');
    if (month < 1 || month > 12) {
        return false;
    }
    int day = (s[3] - '0') * 10 + (s[4] - '0');
    if (month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12) {
        if (day < 1 || day > 31) {
            return false;
        }
    } else if (month == 4 || month == 6 || month == 9 || month == 11) {
        if (day < 1 || day > 30) {
            return false;
        }
    } else {
        if (day < 1 || day > 28) {
            return false;
        }
    }
    return true;
}
