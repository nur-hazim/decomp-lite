void func0(unsigned long n, char s[]) {
    unsigned long n_orig = n;
    int i = 0;
    do {
        i++;
        n /= 10;
    } while (n!= 0);
    s[i] = '\0';
    do {
        s[--i] = (n_orig % 10) + '0';
        n_orig /= 10;
    } while (n_orig!= 0);
}
