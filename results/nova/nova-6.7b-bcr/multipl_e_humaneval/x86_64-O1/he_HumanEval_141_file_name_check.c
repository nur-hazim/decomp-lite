static char *func0(char *s) {
    size_t len = strlen(s);
    if (len == 0)
        return "no";
    int i, n, p, q;
    for (i = n = p = q = 0; i < len; i++)
        if (s[i] >= '0' && s[i] <= '9')
            n++;
        else if (s[i] == '.')
            p = i;
        else
            q++;
    if (n == 1 || q > 1 || p == 0)
        return "no";
    s += p;
    if (!(isalpha(s[0]) && isalpha(s[1])))
        return "no";
    if (!isdigit(s[2]) ||!isdigit(s[3]))
        return "no";
    if (!isalpha(s[4]) ||!isalpha(s[5]))
        return "no";
    return "yes";
}
