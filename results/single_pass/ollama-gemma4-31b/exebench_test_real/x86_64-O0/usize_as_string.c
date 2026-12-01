#include <stddef.h>

char* sub_10f9(long long value, char *buffer, long long *out_len) {
    char *end_ptr = buffer + 64;
    char *current_ptr = end_ptr;
    *end_ptr = '\0';

    long long temp_val = value;
    while (temp_val != 0) {
        long long original_iteration_val = temp_val;
        temp_val /= 10;

        int digit_val = (int)original_iteration_val - (int)(temp_val * 10);
        
        current_ptr--;
        *current_ptr = (char)(digit_val + '0');
    }

    if (out_len != NULL) {
        *out_len = (long long)(end_ptr - current_ptr);
    }

    return current_ptr;
}
