long func0(char *s, char ch) {
    char *p;
    if (s == 0)
        return 0;
    for (p = s; *p!= 0; p++)
        if (*p == ch) {
            *p = 0;
            break;
        }
    if (*p == 0)
        return 0;
    p++;
    return atol(p);
}
