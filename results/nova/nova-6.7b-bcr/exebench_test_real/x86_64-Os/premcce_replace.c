int func0(char *s, char *t) {
    int i;
    for (i = 0; i < N && (s[i] = t[i])!= '*'; i++)
        ;
    return 0;
}
