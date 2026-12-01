
struct Assistant sub_1199(char *s) {
    size_t len = strlen(s);
    char *buf = malloc(len + 1);
    if (buf == NULL) {
        return (struct Assistant) { NULL, 0 };
    }
    size_t i = 0;
    size_t j = 0;
    size_t k = 0;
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
            if (lvl == 0 && j > 0) {
                buf[j] = '\0';
                char *arg = malloc(j + 1);
                if (arg == NULL) {
                    free(buf);
                    return (struct Assistant) { NULL, 0 };
                }
                __memcpy_chk(arg, buf, j + 1, j + 1);
                k++;
                struct Assistant *args = realloc(buf, k * sizeof(struct Assistant));
                if (args == NULL) {
                    free(arg);
                    free(buf);
                    return (struct Assistant) { NULL, 0 };
                }
                args[k - 1] = sub_1199(arg);
                buf = args;
                j = 0;
            }
        }
        i++;
    }
    return (struct Assistant) { buf, k };
}
