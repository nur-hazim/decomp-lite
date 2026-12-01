 void sub_112e(char *s, int *a, int *b, int *c, int d) {
    char q = 0;
    int r = 0;
    int t = 0;
    int u = 0;
    while (*s) {
        switch (*s) {
        case '(':
            if (q == '\0')
                q = *s;
            else if (*s == '\\')
                q = '\0';
            break;
        case ')':
            if (q == '\0')
                r++;
            break;
        case '[':
            if (q == '\0')
                t++;
            break;
        case ']':
            if (q == '\0')
                u++;
            break;
        default:
            if (q == '\0') {
                if (a && t == 1 && d >= 0 && u <= d)
                    a[u++] = r;
                if (b && t == 0 && d >= 0 && u <= d)
                    b[--u] = r;
                if (c)
                    *c = r;
                r = 0;
            }
            break;
        }
        s++;
    }
    if (b)
        *b = -1;
    if (c)
        *c = -1;
}
