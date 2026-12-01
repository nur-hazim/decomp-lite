void func0(char *s) {
    char *p = s;
    while (*p) {
        if (*p == 'O') {
            *p = 'O';
        } else {
            int i = 0;
            while (t[i]!= '\0') {
                if (*p == t[i]) {
                    *p = 'P';
                    break;
                }
                i++;
            }
        }
        p++;
    }
}
