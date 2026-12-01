struct token sub_1139(char *arg0) {
    if (arg0 == NULL) {
        struct token t;
        t.kind = 0;
        t.val.i = 0;
        t.val.s = NULL;
        t.val.a = NULL;
        t.val.f = 0.0;
        return t;
    }
    bool has_space = false;
    for (int i = 0; arg0[i] != '\0'; i++) {
        char c = arg0[i];
        if (c == ' ' || c == '\t' || c == '\n' || c == '\v' || c == '\f') {
            has_space = true;
            break;
        }
    }
    if (has_space) {
        int count = 0;
        for (int i = 0; arg0[i] != '\0'; i++) {
            if (arg0[i] == ' ' || arg0[i] == '\t' || arg0[i] == '\n' || arg0[i] == '\v' || arg0[i] == '\f') {
                count++;
            }
        }
        count++;
        struct token *a = (struct token *)malloc(sizeof(struct token) * count);
        int i = 0;
        int j = 0;
        int k = 0;
        while (true) {
            if (arg0[k] == ' ' || arg0[k] == '\0') {
                int len = k - j;
                char *s = (char *)malloc(sizeof(char) * (len + 1));
                memcpy(s, &arg0[j], len);
                s[len] = '\0';
                a[i].kind = 4;
                a[i].val.s = s;
                a[i].val.len = len;
                i++;
                if (arg0[k] == '\0') {
                    break;
                }
                j = k + 1;
            }
            k++;
        }
        struct token t;
        t.kind = 5;
        t.val.len = count;
        t.val.a = a;
        return t;
    }
    bool has_comma = false;
    for (int i = 0; arg0[i] != '\0'; i++) {
        if (arg0[i] == ',') {
            has_comma = true;
            break;
        }
    }
    if (has_comma) {
        int count = 0;
        for (int i = 0; arg0[i] != '\0'; i++) {
            if (arg0[i] >= 'a' && arg0[i] <= 'z' && (arg0[i] - 'a') % 2 == 1) {
                count++;
            }
        }
        struct token t;
        t.kind = 2;
        t.val.i = count;
        return t;
    }
    long i = 0;
    for (int j = 0; arg0[j] != '\0'; j++) {
        if (arg0[j] >= 'a' && arg0[j] <= 'z' && (arg0[j] - 'a') % 2 == 1) {
            i++;
        }
    }
    struct token t;
    t.kind = 0;
    t.val.i = i;
    return t;
}
