char *merge_strings(const char *strings[], size_t count) {
    size_t total_length = 0;
    for (size_t i = 0; i < count; i++) {
        if (strings[i]) {
            total_length += strlen(strings[i]);
        }
    }

    char *result = malloc(total_length + 1);
    if (!result) {
        return NULL;
    }

    char *current = result;
    for (size_t i = 0; i < count; i++) {
        if (strings[i]) {
            size_t length = strlen(strings[i]);
            memcpy(current, strings[i], length);
            current += length;
        }
    }
    *current = '\0';

    return result;
}
