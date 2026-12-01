typedef struct {
    void *ptr;
    long count;
} Result;

Result FUN_00101160(char **string_array, long array_size, char *search_term)
{
    Result res;
    size_t term_len;
    long match_count;
    char **current_ptr;
    char **end_ptr;
    void *result_list;
    long index;

    res.ptr = NULL;
    res.count = 0;

    if (search_term == NULL) {
        return res;
    }

    term_len = strlen(search_term);
    if (array_size == 0) {
        return res;
    }

    end_ptr = string_array + array_size;
    match_count = 0;
    current_ptr = string_array;

    do {
        if (*current_ptr != NULL) {
            if (strncmp(*current_ptr, search_term, term_len) == 0) {
                match_count++;
            }
        }
        current_ptr++;
    } while (current_ptr != end_ptr);

    if (match_count == 0) {
        return res;
    }

    result_list = malloc(match_count * sizeof(char *));
    if (result_list != NULL) {
        index = 0;
        current_ptr = string_array;
        do {
            char *current_str = *current_ptr;
            if (current_str != NULL && strncmp(current_str, search_term, term_len) == 0) {
                ((char **)result_list)[index] = current_str;
                index++;
            }
            current_ptr++;
        } while (current_ptr != end_ptr);
        
        res.ptr = result_list;
        res.count = match_count;
    }

    return res; //fixed
}
