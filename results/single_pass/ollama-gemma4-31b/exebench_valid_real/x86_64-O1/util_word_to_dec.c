#include <stddef.h>

void int_to_string(char *dest, int value) {
    char buf[11];
    int i;

    for (i = 0; i < 10; ++i) {
        buf[i] = '0';
    }
    buf[10] = '\0';

    if (value != 0) {
        int temp_val = value;
        int pos = 9;
        while (temp_val > 9) {
            int digit = temp_val % 10;
            buf[pos--] = (char)(digit + '0');
            temp_val /= 10;
        }
        buf[pos] = (char)((temp_val % 10) + '0');
    }

    int start_index = 0;
    if (buf[0] == '0') {
        start_index = 1;
        while (start_index <= 8 && buf[start_index] == '0') {
            start_index++;
        }
    }

    int dest_idx = 0;
    if (buf[start_index] != '\0') {
        char *src_ptr = &buf[start_index];
        while (*src_ptr != '\0') {
            dest[dest_idx++] = *src_ptr++;
        }
    }
    dest[dest_idx] = '\0';
}
