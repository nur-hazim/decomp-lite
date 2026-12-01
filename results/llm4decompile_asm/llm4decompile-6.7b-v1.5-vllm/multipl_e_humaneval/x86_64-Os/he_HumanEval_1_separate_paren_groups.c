struct sub_1199_t sub_1199(char *s) {
    size_t len = strlen(s);
    char *buf = malloc(len + 1);
    if (buf == NULL) {
        return (struct sub_1199_t){NULL, 0};
    }
    size_t i = 0, j = 0, k = 0, n = 0;
    int l = 0;
    while (i < len) {
        char c = s[i];
        if (c == ' ') {
            i++;
            continue;
        }
        buf[j++] = c;
        if (c == '(') {
            l++;
        } else if (c == ')') {
            l--;
        }
        if (l == 0 && j > 0) {
            buf[j] = '\0';
            char *arg = malloc(j + 1);
            if (arg == NULL) {
                free(buf);
                return (struct sub_1199_t){NULL, 0};
            }
            __memcpy_chk(arg, buf, j + 1, j + 1);
            k++;
            char **args = realloc(n == 0 ? NULL : n, k * sizeof(char *));
            if (args == NULL) {
                free(buf);
                free(arg);
                return (struct sub_1199_t){NULL, 0};
            }
            args[k - 1] = arg;
            n = (size_t)args;
            j = 0;
        }
        i++;
    }
    return (struct sub_1199_t){n, k};
}
