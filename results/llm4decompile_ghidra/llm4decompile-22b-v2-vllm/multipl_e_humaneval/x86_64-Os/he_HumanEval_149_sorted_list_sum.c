struct Array
find_even_length_strings(char *strings[], size_t n)
{
    struct Array a = { NULL, 0 };
    if (strings == NULL || n == 0)
        return a;

    a.array = malloc(n * sizeof(char *));
    if (a.array == NULL)
        return a;

    for (size_t i = 0; i < n; i++) {
        if (strings[i] != NULL && strlen(strings[i]) % 2 == 0)
            a.array[a.size++] = strings[i];
    }

    if (a.size == 0) {
        free(a.array);
        a.array = NULL;
        return a;
    }

    qsort(a.array, a.size, sizeof(char *), compare_strings);
    return a;
}
