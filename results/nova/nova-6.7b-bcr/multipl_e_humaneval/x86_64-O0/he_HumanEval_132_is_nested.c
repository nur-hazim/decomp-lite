int func0(char *s) {
    if (s == NULL)
        return 0;
    int state = 0;
    for (size_t i = 0; s[i]!= '\0'; i++) {
        if (state == 0) {
            if (s[i] == '[')
                state = 1;
        } else if (state == 1) {
            if (s[i] == '[')
                state = 2;
        } else if (state == 2) {
            if (s[i] == ']')
                state = 3;
        } else if (state == 3) {
            if (s[i] == ']')
                return 1;
        }
    }
    return 0;
}
