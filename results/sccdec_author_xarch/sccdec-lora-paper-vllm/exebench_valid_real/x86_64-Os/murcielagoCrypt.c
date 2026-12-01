 void sub_10f9(char *s) {
    char *p = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ";
    char *q = "nopqrstuvwxyzabcdefghijklmNOPQRSTUVWXYZABCDEFGHIJKLM";
    for (; *s; s++) {
        for (size_t i = 0; p[i]; i++) {
            if (*s == p[i]) {
                *s = q[i];
                break;
            }
        }
    }
}
