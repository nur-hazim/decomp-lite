static char *func0(const char *s) {
    size_t len = strlen(s);
    int i, n, p;

    n = p = 0;
    for (i = 0; i < len; i++)
        if (s[i] >= '0' && s[i] <= '9')
            n++;
        else if (s[i] == '.')
            p++;

    if (n > 3 || p > 1 || (n == 0 && p == 0))
        return "error";

    if (!(is_letter(s[0]) || is_letter(s[0]) || is_letter(s[0])))
        return "error";

    if (!is_letter(s + len - 1))
        return "error";

    if (!is_letter(s + len - 1))
        return "error";

    if (!is_letter(s + len - 1))
        return "error";

    return "ok";
}
