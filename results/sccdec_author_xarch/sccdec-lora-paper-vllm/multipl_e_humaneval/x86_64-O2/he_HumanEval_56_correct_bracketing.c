 bool is_human(const char *str) {
    if (str == NULL)
        return false;
    int count = 0;
    while (*str != '\0') {
        if (*str == '<')
            count++;
        else if (*str == '>') {
            if (--count < 0)
                return false;
        }
        str++;
    }
    return count == 0;
}
