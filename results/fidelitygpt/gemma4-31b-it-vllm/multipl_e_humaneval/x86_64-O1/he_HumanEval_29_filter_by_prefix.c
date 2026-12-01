typedef struct {
    void *matches;
    long count;
} MatchResult;

MatchResult find_matching_strings(char **string_array, long array_size, char *search_term)
{
    MatchResult result;
    size_t term_len;
    long match_count = 0;
    char **current_ptr;

    if (search_term == NULL || array_size == 0) {
        result.matches = NULL;
        result.count = 0;
        return result;
    }

    term_len = strlen(search_term);
    current_ptr = string_array;

    // First pass: Count matches
    for (long i = 0; i < array_size; i++) {
        if (string_array[i] != NULL) {
            if (strncmp(string_array[i], search_term, term_len) == 0) {
                match_count++;
            }
        }
    }

    if (match_count == 0) {
        result.matches = NULL;
        result.count = 0;
    }
    else {
        char **matched_list = malloc(match_count * sizeof(char *));
        if (matched_list == NULL) {
            result.matches = NULL;
            result.count = 0;
        }
        else {
            long index = 0;
            for (long i = 0; i < array_size; i++) {
                if (string_array[i] != NULL) {
                    if (strncmp(string_array[i], search_term, term_len) == 0) {
                        matched_list[index] = string_array[i];
                        index++;
                    }
                }
            }
            result.matches = matched_list;
            result.count = match_count;
        }
    }

    return result;
} //fixed
