 int myAtoi(char* str, int* num) {
    *num = 0;
    while (*str != '\0') {
        if (*str < '0' || *str > '9') {
            return 1;
        }
        *num *= 10;
        *num += *str - '0';
        str++;
    }
    return 0;
}
