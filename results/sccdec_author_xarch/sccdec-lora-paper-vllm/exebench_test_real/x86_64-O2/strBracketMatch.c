 void sub_1160(char *s, int *a, int *b, int *c, int d) {
    int e = 0;
    int f = 0;
    int g = 0;
    int h = 0;
    int i = 0;
    while (*s) {
        switch (*s) {
        case '\\':
            if (*(s + 1) == '\\') {
                s++;
            } else {
                h = 0;
            }
            break;
        case '(':
            if (g == 0) {
                g++;
            } else {
                if (a && d >= 0 && i < d) {
                    a[e] = f;
                    e++;
                }
                if (b) {
                    *b = f;
                }
                if (c) {
                    *c = h;
                }
                return;
            }
            break;
        case ')':
            if (g == 1) {
                g--;
            } else {
                if (a && d >= 0 && i < d) {
                    a[e] = f;
                    e++;
                }
                if (b) {
                    *b = f - 1;
                }
                if (c) {
                    *c = h;
                }
                return;
            }
            break;
        case ' ':
        case '\t':
        case '\n':
            break;
        default:
            if (h == 0) {
                h = *s;
            } else if (h == *s) {
                h = 0;
            }
            break;
        }
        s++;
        f++;
        i++;
    }
    if (a) {
        *a = -1;
    }
    if (c) {
        *c = -1;
    }
}
