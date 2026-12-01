#include <stdlib.h>

char *format_number(long value, int precision, int *count, void *ctx) {
    char *ptr = (char *)ctx + 16;
    *ptr = '\0';
    *count = 0;

    long val_abs = value < 0 ? -value : value;
    int prec_flag = precision;
    long current_val = val_abs;

    while (current_val != 0 || prec_flag != 0) {
        // The assembly performs two divisions by 10 per iteration.
        // First division to extract the digit for the current position.
        long temp_rax = current_val;
        long remainder = temp_rax % 10;
        current_val = temp_rax / 10;

        *(--ptr) = (char)(remainder + '0');
        (*count)++;

        if (*count == precision) {
            *(--ptr) = '.';
            (*count)++;
            prec_flag = 0;
            ptr--;
        } else {
            ptr--;
        }

        // Second division to update the value for the next iteration.
        temp_rax = current_val;
        current_val = temp_rax / 10;
    }

    if (value < 0) {
        *(--ptr) = '-';
        (*count)++;
        ptr--;
    }

    return ptr;
}
