struct char_count sub_1139(char *s) {
    struct char_count result;
    result.chars = NULL;
    result.counts = NULL;
    result.size = 0;

    if (s == NULL) {
        return result;
    }

    int counts[26] = {0};
    for (int i = 0; s[i] != '\0'; i++) {
        char c = s[i];
        if (c >= 'a' && c <= 'z') {
            counts[c - 'a']++;
        }
    }

    int max = 0;
    for (int i = 0; i < 26; i++) {
        if (counts[i] > max) {
            max = counts[i];
        }
    }

    int size = 0;
    for (int i = 0; i < 26; i++) {
        if (counts[i] == max) {
            size++;
        }
    }

    result.size = size;
    result.chars = malloc(size * sizeof(char *));
    result.counts = malloc(size * sizeof(int));

    int index = 0;
    for (int i = 0; i < 26; i++) {
        if (counts[i] == max) {
            char *c = malloc(2 * sizeof(char));
            c[0] = i + 'a';
            c[1] = '\0';
            result.chars[index] = c;
            result.counts[index] = max;
            index++;
        }
    }

    return result;
}
