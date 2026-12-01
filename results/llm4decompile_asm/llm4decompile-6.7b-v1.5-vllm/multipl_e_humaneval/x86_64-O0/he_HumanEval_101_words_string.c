struct sub_1139_t sub_1139(char *s) {
    struct sub_1139_t result;
    if (s == NULL) {
        result.count = 0;
        result.length = 0;
        return result;
    }
    size_t count = 0;
    bool space = false;
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == ' ' || s[i] == ',') {
            space = false;
        } else if (!space) {
            count++;
            space = true;
        }
    }
    result.length = count;
    if (count == 0) {
        result.count = 0;
        return result;
    }
    result.count = malloc(count * sizeof(char *));
    if (result.count == NULL) {
        return result;
    }
    size_t index = 0;
    int i = 0;
    while (s[i] != '\0' && index < count) {
        while (s[i] == ' ' || s[i] == ',') {
            i++;
        }
        if (s[i] == '\0') {
            break;
        }
        int start = i;
        while (s[i] != '\0' && s[i] != ' ' && s[i] != ',') {
            i++;
        }
        int end = i;
        size_t length = end - start;
        char *word = malloc(length + 1);
        if (word != NULL) {
            memcpy(word, s + start, length);
            word[length] = '\0';
            result.count[index++] = word;
        }
    }
    return result;
}
