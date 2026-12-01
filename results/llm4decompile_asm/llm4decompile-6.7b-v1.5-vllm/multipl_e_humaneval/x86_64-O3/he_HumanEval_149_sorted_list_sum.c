struct string_array
string_array_even_length(const char **array, size_t size)
{
    struct string_array result = { 0 };

    if (array && size) {
        result.array = malloc(size * sizeof(char *));
        if (result.array) {
            size_t i, j;

            for (i = 0, j = 0; i < size; i++) {
                if (array[i] && (strlen(array[i]) % 2) == 0) {
                    result.array[j++] = array[i];
                }
            }

            result.size = j;

            if (j) {
                qsort(result.array, result.size, sizeof(char *), &compare_strings);
            } else {
                free(result.array);
            }
        }
    }

    return result;
}
