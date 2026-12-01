 struct Assistant
sub_1199(char *s) {
    size_t len = strlen(s);
    char *buf = malloc(len + 1);
    if (buf == NULL) {
        return (struct Assistant){0};
    }
    size_t i = 0;
    size_t j = 0;
    int paren = 0;
    while (i < len) {
        if (s[i] == ' ') {
            i++;
            continue;
        }
        buf[j++] = s[i++];
        if (buf[j - 1] == '(') {
            paren++;
        } else if (buf[j - 1] == ')') {
            paren--;
        }
        if (paren == 0 && j > 0) {
            buf[j] = '\0';
            char *name = malloc(j + 1);
            if (name == NULL) {
                free(buf);
                return (struct Assistant){0};
            }
            __memcpy_chk(name, buf, j + 1, j + 1);
            size_t n = j + 1;
            struct Assistant *names = realloc(names_buf.data, (names_buf.len + 1) * sizeof(struct Assistant));
            if (names == NULL) {
                free(name);
                return (struct Assistant){0};
            }
            names[names_buf.len++] = (struct Assistant){.data = name, .len = n};
            j = 0;
        }
    }
    free(buf);
    return names_buf;
}
