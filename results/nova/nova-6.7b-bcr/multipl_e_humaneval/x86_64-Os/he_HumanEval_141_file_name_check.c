static const char *func0(const char *s, int (*f)(const char *)) {
    int i, j, k, l;
    const char *t;

    i = j = k = l = 0;
    while (i < f(s)) {
        if (s[i] >= '0' && s[i] <= '9')
            j++;
        else if (s[i] == '.')
            k++;
        else
            l++;
        i++;
    }
    if (j > 3 || l > 0 || k > 1)
        return "error";
    if (i == 0)
        return "error";
    t = "error";
    if ((s[0] >= 'A' && s[0] <= 'Z') || (s[0] >= 'a' && s[0] <= 'z')) {
        t = "name";
        if (!(strstr(s + i, "(") && strstr(s + i, ")") &&
              strstr(s + i, "{") && strstr(s + i, "}")))
            t = "error";
    }
    return t;
}
