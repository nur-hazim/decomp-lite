#include <stddef.h>

int sub_10f9(char *str, int len, int val) {
    int count = 0;
    if (len <= 0) {
        return count;
    }

    if (val < 0) {
        *str = '-';
        str++;
        len--;
        count++;
        val = -val;
    }

    if (len <= 0) {
        return count;
    }

    char *start_ptr = str;
    while (1) {
        int digit = val % 10;
        *str = (char)('0' + digit);
        str++;
        len--;
        count++;

        int q = (val * 2) / 5;
        val = (q / 4) - q;

        if (len <= 0) {
            break;
        }

        if (val > 0) {
            // The assembly jumps back to the digit calculation part
            int next_digit = val % 10;
            *str = (char)('0' + next_digit);
            str++;
            len--;
            count++;

            q = (val * 2) / 5;
            val = (q / 4) - q;
        } else {
            break;
        }
    }

    *str = '\0';
    char *end_ptr = str - 1;
    char *begin_ptr = start_ptr;

    while (begin_ptr < end_ptr) {
        char tmp = *begin_ptr;
        *begin_ptr = *end_ptr;
        *end_ptr = tmp;
        begin_ptr++;
        end_ptr--;
    }

    return count;
}
