void func0(int n, char *s) {
    int mask;
    *(s + 5) = '\0';
    for (mask = L_CLK; mask; mask = mask >> 1) {
        *s++ = (mask & n)? '1' : '0';
    }
}
