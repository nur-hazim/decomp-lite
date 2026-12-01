void func0(char *s) {
    int i = 0;
    int table[3] = {3, 1, 2};
    while (*s) {
        *s = *s + table[i];
        i++;
        if (i == 3)
            i = 0;
        s++;
    }
}
