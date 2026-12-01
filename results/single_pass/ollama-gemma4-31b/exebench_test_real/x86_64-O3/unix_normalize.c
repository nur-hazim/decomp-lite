#include <stddef.h>

void copy_filtered(char *dest, const char *src1, const char *src2) {
    int i = 0;
    while (i < 8 && src1[i] > ' ') {
        dest[i] = src1[i];
        i++;
    }

    char *p = &dest[i];
    if (src2[0] > ' ') {
        *p = '.';
        int j = 0;
        while (j < 3 && src2[j] > ' ') {
            p[j + 1] = src2[j];
            j++;
        }
        p += (j + 1);
    }
    *p = '\0';
}
