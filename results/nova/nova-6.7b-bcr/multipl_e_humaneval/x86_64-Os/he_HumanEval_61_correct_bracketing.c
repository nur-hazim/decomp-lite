bool func0(char *s) {
    int count = 0;
    while (s && *s) {
        if (*s == '(')
            count++;
        else if (*s == ')')
            count--;
        if (count < 0)
            return false;
        s++;
    }
    return count == 0;
}
