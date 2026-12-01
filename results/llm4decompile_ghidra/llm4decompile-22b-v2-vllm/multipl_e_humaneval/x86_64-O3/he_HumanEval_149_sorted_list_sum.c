struct Array
sort_strings(char *strings[], size_t size)
{
    struct Array result = {0, NULL};
    if (strings == NULL || size == 0) return result;

    char **buffer = malloc(size * sizeof(char *));
    if (buffer == NULL) return result;

    size_t index = 0;
    for (size_t i = 0; i < size; i++) {
        char *string = strings[i];
        if (string != NULL && strlen(string) % 2 == 0) {
            buffer[index++] = string;
        }
    }

    if (index == 0) {
        free(buffer);
        return result;
    }

    qsort(buffer, index, sizeof(char *), compare_strings);
    result.size = index;
    result.data = buffer;
    return result;
}
