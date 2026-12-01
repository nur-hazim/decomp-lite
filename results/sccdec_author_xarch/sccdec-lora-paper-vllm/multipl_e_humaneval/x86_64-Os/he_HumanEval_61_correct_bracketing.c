 bool sub_10f9(char *a1) {
    int v1 = 0;
    if (a1 == (char *)0) {
        return 1;
    }
    while (*a1 != '\0') {
        if (*a1 == '(') {
            v1++;
        } else if (*a1 == ')') {
            v1--;
            if (v1 < 0) {
                return 0;
            }
        }
        a1++;
    }
    return v1 == 0;
}
