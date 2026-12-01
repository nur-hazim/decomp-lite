int func0(char *s) {
    int state = OUT;
    int i = 0;

    if (s == 0)
        return 0;

    while (s[i]!= '\0') {
        if (s[i] == '[' && state == OUT)
            state = IN;
        else if (s[i] == ']' && state == IN)
            state = OUT;
        else
            return 0;
        ++i;
    }

    return (state == OUT);
}
