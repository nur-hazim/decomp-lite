#include <stddef.h>

char* format_number(long long value, int precision, int *counter, char *buffer) {
    long long abs_val = value;
    if (value < 0) {
        abs_val = -value;
    }

    char *p = &buffer[16];
    *p = '\0';
    *counter = 0;

    int current_count = 0;
    int remaining_precision = precision;

    while (remaining_precision > 0 || abs_val > 0) {
        int digit = (int)(abs_val % 10);
        abs_val /= 10;

        *(--p) = (char)(digit + '0');
        current_count++;
        *counter = current_count;

        if (remaining_precision > 0 && current_count == precision) {
            *(--p) = '.';
            current_count++;
            *counter = current_count;
            remaining_precision = 0;
        } else {
            remaining_precision--;
        }
    }

    if (value < 0) {
        *(--p) = '-';
        current_count++;
        *counter = current_count;
    }

    return p;
}
