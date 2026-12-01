 struct Assistant sub_1139(char *s) {
    if (s == NULL) {
        struct Assistant a;
        a.data = NULL;
        a.size = 0;
        return a;
    }
    size_t count = 0;
    bool last_was_space = false;
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == ' ' || s[i] == ',') {
            last_was_space = false;
        } else if (!last_was_space) {
            count++;
            last_was_space = true;
        }
    }
    struct Assistant a;
    a.size = count;
    if (count == 0) {
        a.data = NULL;
        return a;
    }
    a.data = malloc(count * sizeof(char *));
    if (a.data == NULL) {
        return a;
    }
    size_t i = 0;
    int j = 0;
    while (s[j] != '\0' && i < count) {
        while (s[j] == ' ' || s[j] == ',') {
            j++;
        }
        if (s[j] == '\0') {
            break;
        }
        int start = j;
        while (s[j] != '\0' && s[j] != ' ' && s[j] != ',') {
            j++;
        }
        int end = j;
        size_t len = end - start;
        char *word = malloc(len + 1);
        if (word != NULL) {
            memcpy(word, s + start, len);
            word[len] = '\0';
            a.data[i++] = word;
        }
    }
    return a;
}
