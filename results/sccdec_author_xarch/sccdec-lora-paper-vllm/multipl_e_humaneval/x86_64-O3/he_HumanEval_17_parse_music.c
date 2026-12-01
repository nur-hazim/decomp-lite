 struct Assistant sub_1120(char *s) {
    size_t i = 0;
    size_t j = 0;
    size_t n = 0;
    char c;
    struct Assistant a;
    a.n = 0;
    a.v = NULL;
    if (s == NULL) {
        return a;
    }
    c = s[i];
    while (c != '\0') {
        if (c == ' ') {
            i++;
            c = s[i];
            continue;
        }
        if (c == 'o') {
            n++;
            i++;
            c = s[i];
            if (c == '|') {
                i++;
                c = s[i];
                continue;
            }
        }
        if (c == '.') {
            i++;
            c = s[i];
            if (c == '|') {
                i++;
                c = s[i];
                continue;
            }
        }
        break;
    }
    if (n == 0) {
        return a;
    }
    a.v = malloc(n * sizeof(size_t));
    if (a.v == NULL) {
        return a;
    }
    i = 0;
    c = s[i];
    while (c != '\0' && j < n) {
        if (c == ' ') {
            i++;
            c = s[i];
            continue;
        }
        if (c == 'o') {
            a.v[j] = 1;
            j++;
            i++;
            c = s[i];
            if (c == '|') {
                i++;
                c = s[i];
                continue;
            }
        }
        if (c == '.') {
            a.v[j] = 2;
            i++;
            c = s[i];
            if (c == '|') {
                i++;
                c = s[i];
                continue;
            }
        }
        a.v[j] = 4;
        i++;
        c = s[i];
    }
    a.n = n;
    return a;
}
