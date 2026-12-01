typedef struct {
    void *ptr;
    long count;
} Result;

Result FUN_00101160(char **source_list, ulong list_size, char *search_term)
{
    Result result;
    char **filtered_list;
    ulong i;
    long match_count;

    result.ptr = NULL;
    result.count = 0;

    if (search_term != NULL && list_size != 0) {
        filtered_list = malloc(list_size * sizeof(char *)); //fixed I4
        if (filtered_list != NULL) {
            match_count = 0;
            for (i = 0; i < list_size; i++) { //fixed I3
                char *current_string = source_list[i]; //fixed I1
                if (current_string != NULL) {
                    if (strstr(current_string, search_term) != NULL) {
                        filtered_list[match_count] = current_string; //fixed I1
                        match_count++;
                    }
                }
            }

            if (match_count == 0) {
                free(filtered_list);
                result.ptr = NULL;
                result.count = 0;
            } else {
                result.ptr = filtered_list; //fixed I3
                result.count = match_count; //fixed I1
            }
        }
    }

    return result; //fixed I5
} //fixed
