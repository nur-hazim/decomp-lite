typedef struct {
    void *ptr;
    long size;
} Result;

Result FUN_00101160(char **input_strings, long num_strings)
{
    void *results_array;
    long i;
    long stack_canary;
    
    stack_canary = __stack_chk_guard; //fixed I6
    
    if (num_strings == 0) {
        return (Result){0, 0};
    }

    results_array = malloc(num_strings * 8); //fixed I4
    if (results_array == NULL) {
        return (Result){0, 0};
    }

    for (i = 0; i < num_strings; ++i) {
        unsigned int odd_count = 0;
        char *current_str = input_strings[i]; //fixed I1
        
        if (current_str != NULL) {
            while (*current_str != '\0') {
                unsigned char c = (unsigned char)*current_str;
                if (c < 0x3a) {
                    // Check if the bit at position c is 1 (odd check logic)
                    odd_count += (0x2aa000000000000ULL >> (c & 0x3f)) & 1; //fixed I2
                }
                current_str++;
            }
        }

        char buffer[24];
        int len = snprintf(buffer, sizeof(buffer), "%u", odd_count); //fixed I6, I4
        
        char *template = "the number of odd elements in the string i of the input.";
        long i_count = 0;
        char *p = template;
        while (*p != '\0') {
            if (*p == 'i') i_count++;
            p++;
        } //fixed I3

        // Calculate required memory: (len-1)*i_count + length of template + 1 for null
        void *final_str = malloc((len - 1) * i_count + strlen(template) + 1); //fixed I4
        if (final_str != NULL) {
            char *dest = (char *)final_str;
            char *src = template;
            
            while (*src != '\0') {
                if (*src == 'i') {
                    // Replace 'i' with the string representation of odd_count
                    for (int j = 0; j < len; j++) {
                        *dest++ = buffer[j];
                    }
                } else {
                    *dest++ = *src;
                }
                src++;
            }
            *dest = '\0'; //fixed I1
        }
        ((void **)results_array)[i] = final_str; //fixed I1
    }

    if (stack_canary != __stack_chk_guard) { //fixed I6
        __stack_chk_fail();
    }

    return (Result){results_array, num_strings}; //fixed I4
}
