 char *
is_human(char **argv, size_t argc)
{
    char *p, *q;
    int n;

    if (argc < 2)
        return "<name>";
    p = argv[0];
    q = argv[1];
    n = 0;
    while (*p) {
        if (*p == '(') {
            p++;
            n++;
            while (*p) {
                if (*p == ')') {
                    p++;
                    n--;
                    break;
                }
                p++;
            }
            if (n < 0)
                return "<name>";
        } else
            p++;
    }
    while (*q) {
        if (*q == '(') {
            q++;
            n++;
            while (*q) {
                if (*q == ')') {
                    q++;
                    n--;
                    break;
                }
                q++;
            }
            if (n < 0)
                return "<name>";
        } else
            q++;
    }
    if (n != 0)
        return "<name>";
    return "";
}
