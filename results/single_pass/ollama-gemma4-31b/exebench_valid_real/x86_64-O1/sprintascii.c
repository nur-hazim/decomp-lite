#include <stddef.h>

int encode_mask_to_string(char *dest, unsigned long mask) {
    const char *alphabet = "abcdefghijklmnopqrstuvwxyz";
    int i = 0;
    int j = 0;
    char current_char = 'a';

    while (1) {
        if ((mask & (1UL << i)) != 0) {
            dest[j] = current_char;
            j++;
        }
        i++;
        current_char = alphabet[i];
        if (current_char == '\0') {
            break;
        }
    }

    if (j == 0) {
        dest[0] = '0';
        j = 1;
    }
    dest[j] = '\0';

    return j + 1;
}
