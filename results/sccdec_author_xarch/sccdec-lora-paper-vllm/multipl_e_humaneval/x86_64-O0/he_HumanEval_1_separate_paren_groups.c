
struct Assistant sub_1199(char *s) {
    size_t i, j, k;
    size_t len;
    char *buf;
    char *tmp;
    struct Assistant result;
    result.data = 0;
    result.size = 0;
    int level = 0;
    j = 0;
    len = strlen(s);
    buf = malloc(len + 1);
    if (buf == 0) {
        return result;
    }
    for (i = 0; i < len; i++) {
        if (s[i] == ' ') {
            continue;
        }
        buf[j++] = s[i];
        if (s[i] == '(') {
            level++;
        } else if (s[i] == ')') {
            level--;
            if (level == 0 && j > 0) {
                buf[j] = 0;
                tmp = malloc(j + 1);
                if (tmp != 0) {
                    memcpy(tmp, buf, j + 1);
                    do { char *_p = (char *) realloc(result.data, sizeof(char *) * (result.size + 1)); if (_p) { (result.data) = _p; } else { ; } } while (0);
                    result.data[result.size] = tmp;
                    result.size++;
                } else {
                    free(tmp);
                }
                j = 0;
            }
        }
    }
    free(buf);
    return result;
}
