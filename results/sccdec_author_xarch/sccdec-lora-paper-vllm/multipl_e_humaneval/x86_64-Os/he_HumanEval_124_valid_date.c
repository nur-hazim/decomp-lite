uchar sub_1119(char *s) {
    uchar i;
    uchar month;
    uchar day;
    uchar leap;
    if (s == NULL) {
        return 0;
    }
    if (strlen(s) != 10) {
        return 0;
    }
    for (i = 0; i < 10; i++) {
        if (i == 2 || i == 4) {
            if (s[i] != '-') {
                return 0;
            }
        } else {
            if (s[i] < '0' || s[i] > '9') {
                return 0;
            }
        }
    }
    month = (s[0] - '0') * 10 + (s[1] - '0');
    day = (s[3] - '0') * 10 + (s[4] - '0');
    if (month < 1 || month > 12) {
        return 0;
    }
    if (day < 1) {
        return 0;
    }
    if (month == 2) {
        leap = 0;
    } else {
        leap = 1;
    }
    if (month == 4 || month == 6 || month == 9 || month == 11) {
        if (day > 30) {
            return 0;
        }
    } else if (month == 2) {
        if (leap) {
            if (day > 29) {
                return 0;
            }
        } else {
            if (day > 28) {
                return 0;
            }
        }
    } else {
        if (day > 31) {
            return 0;
        }
    }
    return 1;
}
