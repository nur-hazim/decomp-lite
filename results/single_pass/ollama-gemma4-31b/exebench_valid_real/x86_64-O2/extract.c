#include <stddef.h>

void find_pattern_sequence(const unsigned char *buf, int len, int n1, int n2, int n3, int *out1, int *out2) {
    if (out1 == NULL || out2 == NULL) return;
    *out1 = 0;
    *out2 = 0;

    if (n1 <= 0) {
        if (n2 <= 0 && n3 <= 0) {
            *out2 = len;
        }
        return;
    }

    int i = 0;
    int count = 0;
    while (i < len && count < n1) {
        if (i + 1 < len && buf[i] == 0xcb && buf[i + 1] == 0xbe) {
            count++;
            i += 2;
        } else {
            i++;
        }
    }

    if (count < n1) return;

    count = 0;
    while (i < len && count < n2) {
        if (i + 1 < len && buf[i] == 0xcb && buf[i + 1] == 0xbd) {
            count++;
            i += 2;
        } else {
            i++;
        }
    }

    if (count < n2) return;

    int pos_after_n2 = i;
    count = 0;
    while (i < len && count < n3) {
        if (i + 1 < len && buf[i] == 0xcb && buf[i + 1] == 0xbc) {
            count++;
            i += 2;
        } else {
            i++;
        }
    }

    if (count < n3) return;

    int pos_after_n3 = i;
    while (i < len) {
        if (i + 1 < len && buf[i] == 0xcb && buf[i + 1] == 0xbc) {
            i += 2;
        } else {
            i++;
        }
    }

    *out1 = pos_after_n3;
    *out2 = i - pos_after_n3;
}
