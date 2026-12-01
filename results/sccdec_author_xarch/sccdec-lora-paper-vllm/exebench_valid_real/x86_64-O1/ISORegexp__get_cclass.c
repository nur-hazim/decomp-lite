uchar sub_10f9(char *s, int i, uchar *type, int *start, int *end, uchar *is_escaped) {
    uchar escaped = 0;
    if (s[i] == '^') {
        i++;
        escaped = 1;
    }
    *is_escaped = escaped;
    if (s[i] == '%') {
        i++;
        *type = 2;
        switch (s[i]) {
        case 'C':
            return 2;
        case 'D':
            return 4;
        case 'E':
            return 5;
        case 'F':
            return 6;
        case 'G':
            return 7;
        case 'H':
            return 9;
        default:
            *start = i;
            *end = i;
            return 8;
        }
    }
    if (s[i] == '[') {
        i++;
        *start = i;
        while (s[i] && s[i] != ']') {
            i++;
        }
        *end = i - 1;
        *type = i - *start + 1;
        return 8;
    }
    if (s[i] == ' ') {
        *type = 1;
        *start = i;
        *end = i;
        return 8;
    }
    *type = 1;
    *start = i;
    *end = i;
    return 3;
}
