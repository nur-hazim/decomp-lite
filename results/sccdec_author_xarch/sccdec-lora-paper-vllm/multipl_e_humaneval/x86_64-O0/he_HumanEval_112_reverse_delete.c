 struct Assistant sub_1139(char *s1, char *s2) {
    size_t len1 = strlen(s1);
    size_t len2 = strlen(s2);
    char *result = malloc(len1 + 1);
    if (result == NULL) {
        struct Assistant assistant;
        assistant.data = NULL;
        assistant.is_ok = false;
        return assistant;
    }
    size_t i = 0;
    for (size_t j = 0; j < len1; j++) {
        bool found = false;
        for (size_t k = 0; k < len2; k++) {
            if (s1[j] == s2[k]) {
                found = true;
                break;
            }
        }
        if (!found) {
            result[i++] = s1[j];
        }
    }
    result[i] = '\0';
    bool is_ok = true;
    if (i > 0) {
        for (size_t j = 0, k = i - 1; j < k; j++, k--) {
            if (result[j] != result[k]) {
                is_ok = false;
                break;
            }
        }
    } else {
        is_ok = true;
    }
    struct Assistant assistant;
    assistant.data = result;
    assistant.is_ok = is_ok;
    return assistant;
}
