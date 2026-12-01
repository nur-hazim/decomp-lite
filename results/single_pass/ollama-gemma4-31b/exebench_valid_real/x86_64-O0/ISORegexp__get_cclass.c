#include <stddef.h>

int parse_expression(const char *str, int index, int *res1, int *res2, int *res3, int *res4) {
    if (str[index] == '^') {
        index++;
        *res4 = 1;
    } else {
        *res4 = 0;
    }

    if (str[index] == '[') {
        int start_pos = index + 2;
        *res2 = start_pos;
        while (str[index] != '\0' && str[index] != ']') {
            index++;
        }
        *res3 = index - 1;
        *res1 = index - *res2 + 1;
        return 8;
    } else if (str[index] > '[') {
        *res1 = 1;
        *res2 = index;
        *res3 = index;
        return 8;
    } else if (str[index] == ' ') {
        *res1 = 1;
        return 3;
    } else if (str[index] == '%') {
        index++;
        *res1 = 2;
        char c = str[index];
        int val = (unsigned char)c - 'C';
        if (val >= 0 && val <= 0x31) {
            switch (val) {
                case 0: return 2;
                case 1: return 1;
                case 2: return 4;
                case 3: return 5;
                case 4: return 6;
                case 5: return 7;
                case 6: return 9;
                default: break; 
            }
        } else {
            *res2 = index;
            *res3 = index;
            return 8;
        }
    } else {
        // This part is reached if str[index] < '[' and not ' ', '%', or '^' (handled at start)
        // Based on the assembly, this falls into the same block as str[index] > '['.
        *res1 = 1;
        *res2 = index;
        *res3 = index;
        return 8;
    }

    // Fallback return for cases not explicitly covered by a return statement above
    return 8;
}
