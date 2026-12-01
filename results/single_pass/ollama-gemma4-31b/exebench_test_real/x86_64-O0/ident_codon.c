#include <stddef.h>

/* The original binary contains a jump table that maps characters in the range 'A' to 'u' 
   to values 1, 2, 3, or 4. Since the data section was not provided, this mapping 
   is represented here as an external array. */
extern unsigned char char_map[53];

int calculate_encoded_value(unsigned char *buf) {
    for (int i = 0; i <= 2; i++) {
        if (buf[i] == 0) {
            return 0;
        }

        if (buf[i] >= 'A' && buf[i] <= 'u') {
            /* The jump table maps the character offset (buf[i] - 'A') to a value between 1 and 4 */
            buf[i] = char_map[buf[i] - 'A'];
        } else {
            buf[i] = 0;
        }
    }

    /* If any of the characters were out of range or zero, the product will be zero */
    if (buf[0] == 0 || buf[1] == 0 || buf[2] == 0) {
        return 0;
    }

    /* Final calculation based on the mapped values in the buffer */
    int result = ((int)buf[0] - 1) * 16 + (int)buf[1] + ((int)buf[2] - 1) * 4;
    return result;
}
