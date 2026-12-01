 int myAtoi(char* str, int* result) {
    *result = 0;
    while (*str != '\0') {
        if (*str >= '0' && *str <= '9') {
            *result = *result * 10 + *str - '0';
        } else if (*str == '-') {
            *result = -*result;
        } else {
            return 0;
        }
        str++;
    }
    return 1;
}
