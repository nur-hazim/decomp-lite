 bool sub_10f9(char *s) {
    if (s == NULL) {
        return true;
    }
    int count = 0;
    size_t i = 0;
    while (s[i] != '\0') {
        if (s[i] == '(') {
            count++;
        } else if (s[i] == ')') {
            count--;
            if (count < 0) {
                return false;
            }
        }
        i++;
    }
    return count == 0;
}
