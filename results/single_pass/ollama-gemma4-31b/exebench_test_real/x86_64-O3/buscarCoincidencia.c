#include <stddef.h>

int find_longest_match(const unsigned char *buf1, const unsigned char *buf2, int *out_pos) {
    int max_len = 0;
    int count = 0;

    while (count < 0x2000) {
        int offset = 1;
        while (offset <= 15 && offset <= 0x2000) {
            if (buf1[offset - 1] == buf2[offset - 1]) {
                if (max_len < offset) {
                    *out_pos = count;
                    max_len = offset;
                }
                offset++;
            } else {
                break;
            }
        }
        count++;
        buf1++;
    }

    return max_len;
}
