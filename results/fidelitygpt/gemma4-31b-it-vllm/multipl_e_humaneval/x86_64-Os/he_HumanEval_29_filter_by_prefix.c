struct Result {
    void *ptr;
    long count;
};

struct Result FUN_00101159(char **string_array, long array_size, char *search_str)
{
    char **filtered_list;
    int cmp_res;
    size_t str_len;
    long match_count;
    long i;
    struct Result result;

    if (search_str != (char *)0x0) {
        str_len = strlen(search_str);
        match_count = 0;
        for (i = 0; i < array_size; i++) {
            if (string_array[i] != (char *)0x0) {
                cmp_res = strncmp(string_array[i], search_str, str_len);
                match_count = match_count + (cmp_res == 0);
            }
        }
        
        if (match_count == 0) {
            result.ptr = (void *)0x0;
            result.count = 0;
            return result;
        }

        filtered_list = malloc(match_count * sizeof(char *));
        if (filtered_list != (void *)0x0) {
            long current_idx = 0;
            for (i = 0; i < array_size; i++) {
                if (string_array[i] != (char *)0x0) {
                    cmp_res = strncmp(string_array[i], search_str, str_len);
                    if (cmp_res == 0) {
                        filtered_list[current_idx] = string_array[i];
                        current_idx = current_idx + 1;
                    }
                }
            }
            result.ptr = filtered_list;
            result.count = match_count;
            return result;
        }
    }
    
    result.ptr = (void *)0x0;
    result.count = 0;
    return result;
} //fixed
