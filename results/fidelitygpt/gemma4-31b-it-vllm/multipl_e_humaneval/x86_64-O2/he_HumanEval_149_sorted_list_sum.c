typedef struct {
    char **strings;
    size_t count;
} StringList;

StringList filter_even_length_strings(char **input_list, ulong list_size)
{
    char **filtered_list;
    char *current_str;
    size_t filtered_count;
    ulong i;
    StringList result;

    result.strings = NULL;
    result.count = 0;

    if ((input_list != NULL) && (list_size != 0)) {
        filtered_list = malloc(list_size * sizeof(char *));
        if (filtered_list != NULL) {
            filtered_count = 0;
            for (i = 0; i < list_size; i++) {
                current_str = input_list[i]; //fixed
                if (current_str != NULL) {
                    if ((strlen(current_str) & 1) == 0) {
                        filtered_list[filtered_count] = current_str; //fixed
                        filtered_count++;
                    }
                }
            }

            if (filtered_count == 0) {
                free(filtered_list);
                result.strings = NULL;
                result.count = 0;
            } else {
                qsort(filtered_list, filtered_count, sizeof(char *), FUN_001011a0);
                result.strings = filtered_list; //fixed
                result.count = filtered_count; //fixed
            }
        }
    }
    return result; //fixed
}
