struct Result {
    void **ptr_array;
    long count;
};

struct Result FUN_00101159(char **input_strings, long num_strings)
{
    void **result_array;
    char buffer[24];
    struct Result res;

    result_array = NULL;
    if ((num_strings != 0) && (result_array = malloc(num_strings * sizeof(void *)), result_array != NULL)) {
        for (long i = 0; i < num_strings; i++) {
            char *current_str = input_strings[i];
            int odd_count = 0;
            if (current_str != NULL) {
                while (*current_str != '\0') {
                    unsigned char c = *current_str;
                    if (c < 0x3a) {
                        odd_count += ((0x2aa000000000000ULL >> (c & 0x3f)) & 1);
                    }
                    current_str++;
                }
            }

            int len = snprintf(buffer, sizeof(buffer), "%d", odd_count);
            unsigned int final_len = (len > -1) ? (unsigned int)len : 0;

            char *template = "the number of odd elements in the string i of the input.";
            long i_occurrences = 0;
            char *temp_ptr = template;
            while (*temp_ptr != '\0') {
                if (*temp_ptr == 'i') {
                    i_occurrences++;
                }
                temp_ptr++;
            }

            char *final_str = malloc((final_len - 1) * i_occurrences + 0x39);
            if (final_str != NULL) {
                long offset = 0;
                char *t_ptr = template;
                while (*t_ptr != '\0') {
                    if (*t_ptr == 'i') {
                        if (final_len > 0) {
                            for (unsigned int j = 0; j < final_len; j++) {
                                final_str[offset++] = buffer[j];
                            }
                        }
                    } else {
                        final_str[offset++] = *t_ptr;
                    }
                    t_ptr++;
                }
                final_str[offset] = '\0';
            }
            result_array[i] = final_str;
        }
    }

    res.ptr_array = result_array;
    res.count = num_strings;
    return res;
} //fixed
