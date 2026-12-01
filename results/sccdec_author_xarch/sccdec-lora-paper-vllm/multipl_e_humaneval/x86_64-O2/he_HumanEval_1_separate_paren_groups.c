
struct Assistant sub_11a0(char *s) {
    size_t len = strlen(s);
    char *buf = malloc(len + 1);
    if (buf == NULL) {
        return (struct Assistant){0};
    }
    size_t i = 0;
    size_t j = 0;
    size_t n = 0;
    int lvl = 0;
    while (i < len) {
        char c = s[i];
        if (c == ' ') {
            i++;
            continue;
        }
        buf[j++] = c;
        if (c == '(') {
            lvl++;
        } else if (c == ')') {
            lvl--;
        }
        if (lvl == 0 && j > 0) {
            buf[j] = '\0';
            char *arg = malloc(j + 1);
            if (arg == NULL) {
                free(buf);
                return (struct Assistant){0};
            }
            __memcpy_chk(arg, buf, j + 1, j + 1);
            n++;
            struct Assistant *args = realloc(buf, n * sizeof(struct Assistant));
            if (args == NULL) {
                free(arg);
                free(buf);
                return (struct Assistant){0};
            }
            args[n - 1] = (struct Assistant){.s = arg};
            j = 0;
        }
        i++;
    }
    free(buf);
    return (struct Assistant){.n = n, .s = args};
}
