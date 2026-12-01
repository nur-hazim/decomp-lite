 bool is_balanced(char *str) {
    if (str == NULL) {
        return true;
    }
    int count = 0;
    while (*str != '\0') {
        if (*str == '(') {
            count++;
        } else if (*str == ')') {
            count--;
            if (count < 0) {
                return false;
            }
        }
        str++;
    }
    return count == 0;
}
