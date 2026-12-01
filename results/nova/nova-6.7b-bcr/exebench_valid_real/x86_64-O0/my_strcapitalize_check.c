void func0(char *str, int i, int *error) {
    char c = str[i];
    if (c >= 'a' && c <= 'z') {
        if (*error == 1) {
            str[i] = c - ('a' - 'A');
            *error = 0;
        }
    } else if (c >= '0' && c <= '9') {
        *error = 0;
    } else if (c >= 'A' && c <= 'Z') {
        *error = 0;
    } else {
        *error = 1;
    }
}
