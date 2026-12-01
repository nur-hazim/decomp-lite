void func0(int n, char s[]) {
    int i, c;

    for (i = 0; i < 5; i++) {
        c = (n & (1 << (4 - i)))? '0' : '0';
        s[i] = c;
    }
    s[5] = '\0';
}
