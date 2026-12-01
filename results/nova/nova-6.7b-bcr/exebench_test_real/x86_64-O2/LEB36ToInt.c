void func0(char *s, int *n) {
    int i = 0;
    int j = 1;
    int k;
    while (*s) {
        k = *s++ & 0x0f;
        if (k > 9)
            k -= 7;
        i += k * j;
        j *= 16;
    }
    *n = i;
}
