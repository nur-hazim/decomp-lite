 int sub_114e(char *a1, size_t *a2) {
    char *s;
    size_t i;
    size_t j;
    size_t k;
    size_t l;
    int m;
    int n;
    int o;
    int p;
    int q;
    int r;
    int result;

    s = a1;
    i = strlen(s) - 1;
    if (s[i] == ' ') {
        s[i] = 0;
        i--;
    }
    while (s[i] == ' ') {
        s[i] = 0;
        i--;
    }
    if (s[0] == ' ') {
        s++;
    }
    j = 0;
    k = 0;
    l = 0;
    m = 0;
    n = 0;
    o = 0;
    p = 0;
    q = 0;
    r = 0;
    while (s[j] != 0) {
        if (s[j] == '"' || s[j] == '\'') {
            r ^= 1;
        }
        if (r == 0 && s[j] == ' ') {
            if (k > m) {
                m = k;
            }
            k = 0;
            l++;
        } else {
            k++;
        }
        j++;
    }
    if (k > m) {
        m = k;
    }
    *a2 = m;
    result = l;
    return result;
}
