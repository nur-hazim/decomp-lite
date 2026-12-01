uchar_t sub_1119(char *s) {
    size_t i = 0;
    size_t j = 0;
    size_t count = 0;
    uchar_t *result;
    while (s && s[i] && s[i] != ' ') {
        if (s[i] == 'o' && s[i + 1] == '|') {
            count++;
            i += 2;
        } else if (s[i] == '.' && s[i + 1] == '|') {
            count++;
            i += 2;
        } else {
            break;
        }
    }
    if (count == 0) {
        return 0;
    }
    result = (uchar_t *) malloc(count * sizeof(uchar_t));
    if (result == NULL) {
        return 0;
    }
    i = 0;
    j = 0;
    while (s && s[i] && j < count) {
        if (s[i] == 'o' && s[i + 1] == '|') {
            result[j] = 2;
            i += 2;
        } else if (s[i] == '.' && s[i + 1] == '|') {
            result[j] = 1;
            i += 2;
        } else {
            result[j] = 4;
        }
        j++;
    }
    return count;
}
