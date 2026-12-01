#include <stddef.h>

extern int table1[53];
extern int table2[53];
extern int table3[53];

int parse_index(char *ptr) {
    if (!ptr || !ptr[0]) {
        return 0;
    }

    int v1 = 0;
    unsigned char c1 = (unsigned char)ptr[0];
    if (c1 >= 'A' && c1 <= 'u') {
        v1 = table1[c1 - 'A'];
    }
    ptr[0] = (char)v1;

    int v2 = 0;
    unsigned char c2 = (unsigned char)ptr[1];
    if (c2 != 0) {
        if (c2 >= 'A' && c2 <= 'u') {
            v2 = table2[c2 - 'A'];
        }
        ptr[1] = (char)v2;
    } else {
        return 0;
    }

    int v3 = 0;
    unsigned char c3 = (unsigned char)ptr[2];
    if (c3 != 0) {
        if (c3 >= 'A' && c3 <= 'u') {
            v3 = table3[c3 - 'A'];
        }
        ptr[2] = (char)v3;
    } else {
        return 0;
    }

    if (v1 * v2 * v3 == 0) {
        return 0;
    }

    return (v1 - 1) * 16 + (v2 - 1) + (v3 - 1) * 4 + 1;
}
