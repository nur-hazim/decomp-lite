int ends_in_letter(const char *str) {
    size_t len;

    if (!str) {
        return 0;
    }

    len = strlen(str);

    if (len == 0) {
        return 0;
    }

    if ((str[len - 1] >= 'a') && (str[len - 1] <= 'z')) {
        if (len == 1) {
            return 1;
        } else {
            return (str[len - 2] == ' ');
        }
    }

    if ((str[len - 1] >= 'A') && (str[len - 1] <= 'Z')) {
        if (len == 1) {
            return 1;
        } else {
            return (str[len - 2] == ' ');
        }
    }

    return 0;
}
