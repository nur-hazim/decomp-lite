size_t func0(const char *str) {
    size_t count = 0;
    if (str == NULL)
        return 0;
    for (size_t i = 0; str[i]!= '\0'; i++) {
        if (str[i] =='' || str[i] == '\t' || str[i] == '\n' ||
            str[i] == '\v' || str[i] == '\f' || str[i] == '\r')
            continue;
        if (str[i] == 'I' || str[i] == 'i') {
            i++;
            if (str[i] == '\0')
                break;
            if (str[i] =='' || str[i] == '\t' || str[i] == '\n' ||
                str[i] == '\v' || str[i] == '\f' || str[i] == '\r')
                continue;
            if (isalpha(str[i]) || isupper(str[i]))
                count++;
        }
    }
    return count;
}
