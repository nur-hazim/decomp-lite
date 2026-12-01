 void sub_112c(char *s, int *a, int *b, int *c, int d) {
    int e = 0;
    int f = 0;
    char g = 0;
    int h = 0;
    int i = 0;
    while (1) {
        char l = s[i];
        if (l == 0) {
            break;
        }
        if (g == 0) {
            switch (l) {
            case '\\':
                g = l;
                break;
            case '(':
                h++;
                break;
            case ')':
                h--;
                if (h == 0) {
                    if (a != NULL && d >= 0 && e < d) {
                        a[e] = i;
                        e++;
                    }
                    if (b != NULL) {
                        *b = i - 1;
                    }
                    if (c != NULL) {
                        *c = i;
                    }
                    return;
                }
                break;
            case ' ':
            case '\t':
            case '\n':
            case '\r':
                break;
            default:
                g = l;
                break;
            }
        } else {
            if (l != g || s[i - 1] != '\\') {
                g = 0;
            }
        }
        i++;
    }
    if (b != NULL) {
        *b = -1;
    }
    if (c != NULL) {
        *c = -1;
    }
}
