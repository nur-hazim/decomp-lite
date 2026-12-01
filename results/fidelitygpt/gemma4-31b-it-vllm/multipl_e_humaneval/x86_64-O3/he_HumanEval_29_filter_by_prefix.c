struct Result {
    void *ptr;
    long count;
};

struct Result FUN_00101160(char **string_array, long array_size, char *search_str)
{
    struct Result res;
    size_t len;
    long match_count;
    char **current_ptr;
    char **end_ptr;
    char **result_array;
    long result_idx;

    res.ptr = NULL;
    res.count = 0;

    if (search_str == NULL) {
        return res;
    }

    len = strlen(search_str);
    if (array_size == 0) {
        return res;
    }

    end_ptr = string_array + array_size;
    match_count = 0;
    current_ptr = string_array;

    do {
        if (*current_ptr != NULL) {
            if (strncmp(*current_ptr, search_str, len) == 0) {
                match_count++;
            }
        }
        current_ptr++;
    } while (current_ptr != end_ptr);

    if (match_count == 0) {
        return res;
    }

    result_array = malloc(match_count * sizeof(char *));
    if (result_array != NULL) {
        result_idx = 0;
        current_ptr = string_array;
        do {
            if (*current_ptr != NULL && strncmp(*current_ptr, search_str, len) == 0) {
                result_array[result_idx] = *current_ptr;
                result_idx++;
            }
            current_ptr++;
        } while (current_ptr != end_ptr);
        
        res.ptr = result_array;
        res.count = match_count;
    }

    return res; //fixed
}
