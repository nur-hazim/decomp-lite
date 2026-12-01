typedef struct {
    void *data;
    long count;
} Result;

Result filter_strings(char **string_array, ulong array_size, char *search_term)
{
    Result result;
    char **filtered_list;
    long match_count;

    if ((array_size == 0) || (search_term == NULL)) {
        result.data = NULL;
        result.count = 0;
    }
    else {
        filtered_list = malloc(array_size * sizeof(char *));
        if (filtered_list == NULL) {
            result.data = NULL;
            result.count = 0;
        }
        else {
            match_count = 0;
            for (ulong i = 0; i < array_size; i++) {
                if ((string_array[i] != NULL) && (strstr(string_array[i], search_term) != NULL)) {
                    filtered_list[match_count] = string_array[i];
                    match_count = match_count + 1;
                }
            }
            if (match_count == 0) {
                free(filtered_list);
                result.data = NULL;
                result.count = 0;
            }
            else {
                result.data = filtered_list;
                result.count = match_count;
            }
        }
    }
    return result;
} //fixed
