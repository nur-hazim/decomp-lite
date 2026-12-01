bool isValid(char* s) {
    if (s == NULL) {
        return false;
    }

    int count = 0;
    while (*s != '\0') {
        if (*s == '(') {
            count++;
        } else if (*s == ')') {
            count--;
            if (count < 0) {
                return false;
            }
        }
        s++;
    }

    return count == 0;
}
