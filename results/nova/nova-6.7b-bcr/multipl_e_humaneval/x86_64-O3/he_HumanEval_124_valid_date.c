static bool func0(const char *str) {
    if (str == NULL) {
        return false;
    }
    if (strlen(str)!= 10) {
        return false;
    }
    if (str[0] < '0' || str[0] > '9') {
        return false;
    }
    if (str[1] < '0' || str[1] > '9') {
        return false;
    }
    if (str[2]!= '-') {
        return false;
    }
    if (str[3] < '0' || str[3] > '9') {
        return false;
    }
    if (str[4] < '0' || str[4] > '9') {
        return false;
    }
    if (str[5]!= '-') {
        return false;
    }
    if (str[6] < '0' || str[6] > '9') {
        return false;
    }
    if (str[7] < '0' || str[7] > '9') {
        return false;
    }
    if (str[8] < '0' || str[8] > '9') {
        return false;
    }
    if (str[9] < '0' || str[9] > '9') {
        return false;
    }
    int year = (str[0] - '0') * 10 + (str[1] - '0');
    int month = (str[3] - '0') * 10 + (str[4] - '0');
    int day = (str[6] - '0') * 10 + (str[7] - '0');
    if (year < 1 || year > 31) {
        return false;
    }
    if (month < 1 || month > 12) {
        return false;
    }
    if (day < 1 || day > 31) {
        return false;
    }
    return true;
}
