struct Result {
    void *ptr;
    size_t count;
};

struct Result FUN_001011e6(char **input_array, ulong array_size)
{
    char **filtered_list;
    char *current_str;
    size_t filtered_count;
    size_t i;
    struct Result result;

    if ((input_array != NULL) && (array_size != 0)) {
        filtered_list = malloc(array_size * sizeof(char *));
        if (filtered_list != NULL) {
            i = 0;
            filtered_count = 0;
            do {
                current_str = input_array[i]; //fixed I1
                if (current_str != NULL) {
                    if ((strlen(current_str) & 1) == 0) {
                        filtered_list[filtered_count] = current_str; //fixed I1
                        filtered_count = filtered_count + 1;
                    }
                }
                i = i + 1;
            } while (i < array_size);

            if (filtered_count == 0) {
                free(filtered_list);
                result.ptr = NULL;
            }
            else {
                qsort(filtered_list, filtered_count, sizeof(char *), FUN_00101199);
                result.ptr = filtered_list;
            }
            result.count = filtered_count; //fixed I1
            return result; //fixed I5
        }
    }
    result.ptr = NULL;
    result.count = 0;
    return result; //fixed I5
}
