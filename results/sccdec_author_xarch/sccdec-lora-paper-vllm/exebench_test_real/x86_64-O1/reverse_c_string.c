 void sub_10f9(char *s) {
    char *t;
    if (s == NULL)
        return;
    for (t = s; *t; t++);
    t--;
    while (t > s) {
        char c = *s;
        *s++ = *t;
        *t-- = c;
    }
}
