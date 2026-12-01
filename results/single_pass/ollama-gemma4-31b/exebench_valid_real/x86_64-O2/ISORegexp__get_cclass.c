#include <stdio.h>

int get_percent_value(unsigned char c) {
    // This function simulates the jump table found in the binary.
    // The actual mapping from (c - 'C') to these return values is not provided,
    // but these are the possible return values identified from the assembly.
    static const int table[] = {9, 6, 5, 7, 4, 2, 1};
    int idx = c - 'C';
    if (idx >= 0 && idx < 7) {
        return table[idx];
    }
    // Default return if the index is within [0, 0x31] but not in our small sample.
    return 8;
}

int parse_token(const char *str, int offset, int *val, int *start, int *end, int *flag) {
    int i = offset;
    int escaped = 0;

    if (str[i] == '^') {
        escaped = 1;
        i++;
    }

    *flag = escaped;
    char c = str[i];

    if (c == '%') {
        i++;
        *val = 2;
        unsigned char next_c = (unsigned char)str[i];
        if (next_c >= 'C' && next_c <= ('C' + 0x31)) {
            return get_percent_value(next_c);
        } else {
            *val = 1;
            *start = i;
            *end = i;
            return 8;
        }
    } else if (c == '[') {
        int s_idx = i;
        int start_val = s_idx + 2;
        *start = start_val;

        int j = s_idx + 1;
        int last_idx = j - 1;
        while (str[j] != '\0' && str[j] != ']') {
            last_idx = j;
            j++;
        }

        *end = last_idx;
        // The assembly calculates: val = current_index - *start + 1
        // where current_index is the index of the character just before the loop terminated.
        *val = (j - 1) - start_val + 1;
        return 8;
    } else if (c == ' ') {
        *val = 1;
        return 3;
    } else {
        *val = 1;
        *start = i;
        *end = i;
        return 8;
    }
}
