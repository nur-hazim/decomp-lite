typedef struct {
    void *ptr;
    long count;
} Result;

Result FUN_00101159(char **string_array, ulong array_size, char *search_term)
{
    char **filtered_results;
    char *current_string;
    char *match;
    long match_count;
    ulong index;
    Result res;

    if ((search_term != (char *)0x0) && (array_size != 0)) {
        filtered_results = malloc(array_size * sizeof(char *));
        if (filtered_results != (void *)0x0) {
            index = 0;
            match_count = 0;
            do {
                current_string = string_array[index]; //fixed
                if (current_string != (char *)0x0) {
                    match = strstr(current_string, search_term);
                    if (match != (char *)0x0) {
                        filtered_results[match_count] = current_string; //fixed
                        match_count = match_count + 1;
                    }
                }
                index = index + 1;
            } while (index < array_size);

            if (match_count == 0) {
                free(filtered_results);
                res.ptr = (void *)0x0;
            } else {
                res.ptr = filtered_results;
            }
            res.count = match_count; //fixed
            return res;
        }
    }
    res.ptr = (void *)0x0;
    res.count = 0;
    return res;
}
