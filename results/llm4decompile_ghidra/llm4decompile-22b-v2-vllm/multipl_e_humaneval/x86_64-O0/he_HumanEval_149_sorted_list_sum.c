struct Array
sort_strings(char *strings[], size_t size)
{
    if (strings == NULL || size == 0) {
        struct Array a = {NULL, 0};
        return a;
    }

    char **buffer = malloc(size * sizeof(char *));
    if (buffer == NULL) {
        struct Array a = {NULL, 0};
        return a;
    }

    size_t index = 0;
    for (size_t i = 0; i < size; i++) {
        if (strings[i] != NULL && strlen(strings[i]) % 2 == 0) {
            buffer[index++] = strings[i];
        }
    }

    if (index == 0) {
        free(buffer);
        struct Array a = {NULL, 0};
        return a;
    }

    qsort(buffer, index, sizeof(char *), compare_strings);
    struct Array a = {buffer, index};
    return a;
}
