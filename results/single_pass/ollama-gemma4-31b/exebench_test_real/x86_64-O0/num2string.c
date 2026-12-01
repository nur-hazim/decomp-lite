#include <stddef.h>

void convert_to_base5(long long val, int count, int *counter_ptr, char *buffer) {
    int is_negative = (val >> 63) & 1;
    long long abs_val = is_negative ? -val : val;
    char *ptr = buffer + 16;

    *ptr = '\0';
    *counter_ptr = 0;

    while (abs_val != 0 || count != 0) {
        int rem = abs_val % 5;
        ptr--;
        *ptr = (char)(rem + '0');
        (*counter_ptr)++;

        if (*counter_ptr == count) {
            ptr--;
            *ptr = '.';
            (*counter_ptr)++;
            count = 0;
        }
        abs_val /= 5;
    }

    if (is_negative) {
        ptr--;
        *ptr = '-';
        (*counter_ptr)++;
    }
}
