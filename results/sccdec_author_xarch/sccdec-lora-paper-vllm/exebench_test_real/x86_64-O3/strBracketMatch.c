 void sub_1160(char *s, int *a, int *b, int *c) {
    char *p;
    int i, j, k, l, m, n;
    char q;
    p = s;
    i = 0;
    j = 0;
    k = 0;
    l = 0;
    m = 0;
    n = 0;
    q = 0;
    while (*p) {
        switch (*p) {
        case '\\':
            if (q == '\\') {
                q = 0;
            } else {
                q = *p;
            }
            break;
        case '(':
            if (q == 0) {
                l++;
            }
            break;
        case ')':
            if (q == 0) {
                l--;
                if (l == 0) {
                    if (b) {
                        *b = j - 1;
                    }
                    if (c) {
                        *c = i;
                    }
                    return;
                }
            }
            break;
        case '[':
            if (q == 0) {
                m++;
            }
            break;
        case ']':
            if (q == 0) {
                m--;
                if (m == 0) {
                    if (b) {
                        *b = j - 1;
                    }
                    if (c) {
                        *c = i;
                    }
                    return;
                }
            }
            break;
        case '{':
            if (q == 0) {
                n++;
            }
            break;
        case '}':
            if (q == 0) {
                n--;
                if (n == 0) {
                    if (b) {
                        *b = j - 1;
                    }
                    if (c) {
                        *c = i;
                    }
                    return;
                }
            }
            break;
        case ',':
            if (q == 0) {
                if (l == 1 && m == 0 && n == 0) {
                    if (a) {
                        a[j] = i;
                    }
                    j++;
                }
            }
            break;
        default:
            if (q == *p) {
                q = 0;
            }
            break;
        }
        p++;
        i++;
    }
    if (b) {
        *b = -1;
    }
    if (c) {
        *c = -1;
    }
}
