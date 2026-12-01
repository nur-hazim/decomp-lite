#include <stddef.h>

int parse_token(const char *str, int pos, int *out_val1, int *out_val2, int *out_val3, int *out_val4) {
    int val = 0;
    if (str[pos] == '^') {
        pos++;
        val = 1;
    }

    *out_val4 = val;

    if (str[pos] == '%') {
        *out_val1 = 2;
        int next_pos = pos + 1;
        unsigned char c = (unsigned char)str[next_pos];
        if (c - 'C' > 0x31) {
            *out_val2 = next_pos;
            *out_val3 = next_pos;
            return 8;
        }

        static const int jump_table[] = {2, 4, 5, 6, 7, 9}; // Hypothetical mapping based on return values
        int index = c - 'C';
        if (index >= 0 && index < (int)(sizeof(jump_table) / sizeof(int))) {
            return jump_table[index];
        }
        return 8;
    } else if (str[pos] == '[') {
        *out_val2 = pos + 2;
        int i = pos;
        if (str[i] != '\0' && str[i] != ']') {
            while (1) {
                i++;
                if (str[i] == '\0' || str[i] == ']') break;
            }
        }
        *out_val3 = i - 1;
        *out_val1 = *out_val3 - *out_val2 + 1;
        return 8;
    } else if (str[pos] == ' ') {
        *out_val1 = 1;
        return 3;
    } else {
        *out_val1 = 1;
        *out_val2 = pos;
        *out_val3 = pos;
        return 8;
    }
}
