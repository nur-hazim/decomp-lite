 bool sub_1120(char *s) {
    if (s == NULL) {
        return false;
    }
    if (strlen(s) != 10) {
        return false;
    }
    if (s[0] < '0' || s[0] > '9') {
        return false;
    }
    if (s[1] < '0' || s[1] > '9') {
        return false;
    }
    if (s[2] != '-') {
        return false;
    }
    if (s[3] < '0' || s[3] > '9') {
        return false;
    }
    if (s[4] < '0' || s[4] > '9') {
        return false;
    }
    if (s[5] != '-') {
        return false;
    }
    if (s[6] < '0' || s[6] > '9') {
        return false;
    }
    if (s[7] < '0' || s[7] > '9') {
        return false;
    }
    if (s[8] < '0' || s[8] > '9') {
        return false;
    }
    if (s[9] < '0' || s[9] > '9') {
        return false;
    }
    int month = (s[0] - '0') * 10 + (s[1] - '0');
    if (month < 1 || month > 12) {
        return false;
    }
    int day = (s[3] - '0') * 10 + (s[4] - '0');
    int mask = 1 << (month - 1);
    if (mask & 0x000000000000000001) {
        if (day < 1 || day > 31) {
            return false;
        }
    }
    if (mask & 0x000000000000000002) {
        if (day < 1 || day > 29) {
            return false;
        }
    }
    if (mask & 0x000000000000000004) {
        if (day < 1 || day > 30) {
            return false;
        }
    }
    if (mask & 0x000000000000000008) {
        if (day < 1 || day > 31) {
            return false;
        }
    }
    if (mask & 0x000000000000000010) {
        if (day < 1 || day > 30) {
            return false;
        }
    }
    if (mask & 0x000000000000000020) {
        if (day < 1 || day > 31) {
            return false;
        }
    }
    if (mask & 0x000000000000000040) {
        if (day < 1 || day > 30) {
            return false;
        }
    }
    if (mask & 0x000000000000000080) {
        if (day < 1 || day > 31) {
            return false;
        }
    }
    if (mask & 0x00000000000000100) {
        if (day < 1 || day > 31) {
            return false;
        }
    }
    if (mask & 0x0000000000000200) {
        if (day < 1 || day > 30) {
            return false;
        }
    }
    if (mask & 0x000000000000400) {
        if (day < 1 || day > 31) {
            return false;
        }
    }
    if (mask & 0x000000000000800) {
        if (day < 1 || day > 30) {
            return false;
        }
    }
    if (mask & 0x000000000001000) {
        if (day < 1 || day > 31) {
            return false;
        }
    }
    return true;
}
