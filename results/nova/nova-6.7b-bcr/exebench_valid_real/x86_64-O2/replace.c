void func0(char *s, int n, char old, char new) {
    while (n-- > 0) {
        if (*s == old)
            *s = new;
        s++;
    }
}
