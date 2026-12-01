#include <stddef.h>

void int_to_base_string(int value, int base, char *buffer) {
    if (value == 0) {
        buffer[0] = '0';
        buffer[1] = '\0';
        return;
    }

    int count = 0;
    unsigned int u_val = (unsigned int)value;
    int temp_val = value;

    while (temp_val != 0) {
        int rem = temp_val % base;
        int digit_val = rem;
        if (rem < 0) {
            digit_val = rem - base;
        }

        char digit;
        if (digit_val <= 9) {
            digit = '0' + digit_val;
        } else {
            digit = 'A' + (digit_val - 10);
        }

        buffer[count] = digit;
        count++;
        temp_val = (temp_val - digit_val) / base;
    }
    buffer[count] = '\0';

    if (count > 0) {
        int i = count - 1;
        int j = 0;
        while ((count - j) > j) {
            char tmp = buffer[i];
            buffer[i] = buffer[j];
            buffer[j] = tmp;
            j++;
            i--;
        }
    }
}
