#include <stddef.h>

static const unsigned char value_map[53] = { 0 };

int decode_string(char *input) {
    for (int i = 0; i < 3; ++i) {
        if (input[i] == '\0') {
            return 0;
        }

        unsigned char c = (unsigned char)input[i];
        if (c >= 'A' && c <= 'u') {
            input[i] = (char)value_map[c - 'A'];
        } else {
            input[i] = 0;
        }
    }

    int v0 = (signed char)input[0];
    int v1 = (signed char)input[1];
    int v2 = (signed char)input[2];

    if (v0 * v1 * v2 == 0) {
        return 0;
    }

    return ((v0 - 1) * 16 + v1) + (v2 * 4) - 4;
}
