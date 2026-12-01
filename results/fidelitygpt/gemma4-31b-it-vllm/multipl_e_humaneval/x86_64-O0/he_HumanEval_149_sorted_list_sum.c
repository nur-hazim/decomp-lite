typedef struct {
    char **strings;
    size_t count;
} StringArray;

StringArray filter_and_sort_strings(char **input_array, ulong array_size)
{
    StringArray result;
    char **filtered_list;
    size_t filtered_count;
    ulong i;

    if (input_array == NULL || array_size == 0) {
        result.strings = NULL;
        result.count = 0;
        return result;
    }

    filtered_list = malloc(array_size * sizeof(char *));
    if (filtered_list == NULL) {
        result.strings = NULL;
        result.count = 0;
        return result;
    }

    filtered_count = 0;
    for (i = 0; i < array_size; i++) {
        if (input_array[i] != NULL && (strlen(input_array[i]) % 2 != 0)) { // fixed I1
            filtered_list[filtered_count] = input_array[i]; // fixed I1
            filtered_count++;
        }
    }

    if (filtered_count == 0) {
        free(filtered_list);
        result.strings = NULL;
        result.count = 0;
    }
    else {
        qsort(filtered_list, filtered_count, sizeof(char *), FUN_00101199);
        result.strings = filtered_list; // fixed I1
        result.count = filtered_count; // fixed I1
    }

    return result; // fixed I5
}
