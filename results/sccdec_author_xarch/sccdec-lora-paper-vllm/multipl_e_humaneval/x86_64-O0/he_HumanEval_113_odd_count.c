 struct Assistant sub_1179(struct Assistant assistant) {
    size_t i, j, k, l, m, n, o, p, q, r, s, t;
    char *str, *str2, c;
    struct Assistant result;
    result.size = assistant.size;
    if (result.size == 0) {
        result.data = 0;
        return result;
    }
    result.data = malloc(result.size * sizeof(char *));
    if (result.data == 0) {
        result.size = 0;
        return result;
    }
    str = "13579";
    n = strlen(str);
    for (i = 0; i < assistant.size; i++) {
        str2 = assistant.data[i];
        m = 0;
        for (j = 0; str2[j] != '\0'; j++) {
            c = str2[j];
            if (c == '1' || c == '3' || c == '5' || c == '7' || c == '9') {
                m++;
            }
        }
        o = snprintf(NULL, 0, "%d", m);
        if (o < 0) {
            o = 0;
        }
        p = 0;
        for (q = 0; q < n; q++) {
            if (str[q] == 'i') {
                p++;
            }
        }
        r = n - p + o * p;
        str2 = malloc(r + 1);
        if (str2 == 0) {
            result.data[i] = 0;
            continue;
        }
        s = 0;
        for (t = 0; t < n; t++) {
            if (str[t] == 'i') {
                for (k = 0; k < o; k++) {
                    str2[s++] = str[k];
                }
            } else {
                str2[s++] = str[t];
            }
        }
        str2[s] = '\0';
        result.data[i] = str2;
    }
    return result;
}
