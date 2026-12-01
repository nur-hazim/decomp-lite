struct Result {
    void *ptr;
    long count;
};

struct Result FUN_00101159(char **input_strings, long num_strings)
{
    void *result_array = NULL;
    char buffer[24];
    long stack_canary;
    struct Result res;

    stack_canary = __stack_chk_guard;

    if (num_strings != 0) {
        result_array = malloc(num_strings * sizeof(void *));
        if (result_array != NULL) {
            for (long i = 0; i < num_strings; i++) {
                char *current_str = input_strings[i];
                int odd_count = 0;
                if (current_str != NULL) {
                    while (*current_str != '\0') {
                        unsigned char c = *current_str;
                        if (c < 0x3a) {
                            // Check if the bit corresponding to the character is set
                            if (!((0x2aa000000000000ULL >> (c & 0x3f)) & 1)) {
                                odd_count++;
                            }
                        }
                        current_str++;
                    }
                }

                snprintf(buffer, sizeof(buffer), "%s", "some_format_string"); // Simplified from __snprintf_chk
                
                const char *template = "the number of odd elements in the string i of the input.";
                long template_len = 0x38;
                long i_count = 0;
                for (long j = 0; j < template_len; j++) {
                    if (template[j] == 'i') {
                        i_count++;
                    }
                }

                // Calculate required size: (template_len - i_count) + (i_count * odd_count) + 1
                long required_size = (template_len - i_count) + (i_count * (odd_count - 1)) + 0x39; // Based on original logic
                char *final_str = malloc(required_size);
                
                if (final_str != NULL) {
                    long write_pos = 0;
                    for (long j = 0; j < template_len; j++) {
                        if (template[j] == 'i') {
                            for (int k = 0; k < odd_count; k++) {
                                final_str[write_pos++] = buffer[k];
                            }
                        } else {
                            final_str[write_pos++] = template[j];
                        }
                    }
                    final_str[write_pos] = '\0';
                }
                ((void **)result_array)[i] = final_str;
            }
        }
    }

    if (stack_canary != __stack_chk_guard) {
        __stack_chk_fail();
    }

    res.ptr = result_array;
    res.count = num_strings;
    return res;
} //fixed
