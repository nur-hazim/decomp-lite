
struct sub_1119_result sub_1119(char *x) {
    struct sub_1119_result res;
    if (x == NULL) {
        res.n = 0;
        res.a = NULL;
        return res;
    }
    size_t n = 0;
    bool in_word = false;
    for (size_t i = 0; x[i] != '\0'; i++) {
        if (x[i] != ' ') {
            if (!in_word) {
                n++;
                in_word = true;
            }
        } else {
            in_word = false;
        }
    }
    if (n == 0) {
        res.n = 0;
        res.a = NULL;
        return res;
    }
    res.a = malloc(n * sizeof(size_t));
    if (res.a == NULL) {
        res.n = 0;
        res.a = NULL;
        return res;
    }
    size_t j = 0;
    int l = 0;
    int m = 0;
    in_word = false;
    for (size_t i = 0; x[i] != '\0'; i++) {
        if (x[i] != ' ') {
            if (!in_word) {
                in_word = true;
                l = 0;
                m = 0;
            }
            if (x[i] == '(') {
                l++;
                if (l > m) {
                    m = l;
                }
            } else if (x[i] == ')') {
                l--;
            }
        } else {
            if (in_word) {
                res.a[j++] = m;
                in_word = false;
            }
        }
    }
    if (in_word) {
        res.a[j++] = m;
    }
    res.n = n;
    return res;
}
