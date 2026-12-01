#include <stddef.h>

void find_pattern_markers(const unsigned char *buf, int len, int count1, int count2, int count3, int *out_pos, int *out_diff) {
    int pos = 0;
    int found;
    int current_count;

    *out_pos = 0;
    *out_diff = 0;

    if (count1 > 0) {
        found = 0;
        while (pos < len && found < count1) {
            if (pos + 1 < len && buf[pos] == 0xCB && buf[pos + 1] == 0xBE) {
                found++;
                pos += 2;
            } else {
                pos++;
            }
        }
    }

    if (count2 > 0) {
        int pos_before_b = pos;
        found = 0;
        while (pos < len && found < count2) {
            if (pos + 1 < len && buf[pos] == 0xCB && buf[pos + 1] == 0xBD) {
                found++;
                pos += 2;
            } else {
                pos++;
            }
        }
        int pos_after_b = pos;

        if (count3 <= 0) {
            *out_pos = pos;
            *out_diff = pos_after_b - pos;
            return;
        }
    } else if (count3 <= 0) {
        if (count1 <= 0 && count2 <= 0) {
            *out_pos = 0;
            *out_diff = len;
            return;
        }
        *out_pos = pos;
        *out_diff = count2 - pos;
        return;
    }

    if (count3 > 0) {
        int pos_before_c = pos;
        found = 0;
        while (pos < len && found < count3) {
            if (pos + 1 < len && buf[pos] == 0xCB && buf[pos + 1] == 0xBC) {
                found++;
                pos += 2;
            } else {
                pos++;
            }
        }
        int pos_after_c = pos;

        *out_pos = pos;
        *out_diff = pos_after_c - pos;
    } else {
        *out_pos = pos;
        *out_diff = 0;
    }
}
