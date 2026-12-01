#include <stddef.h>

extern const char from_map[];
extern const char to_map[];

void translate_string(char *str) {
    const char *src1 = from_map;
    const char *src2 = to_map;
    int i = 0;

    while (str[i] != '\0') {
        int j = 0;
        while (src1[j] != '\0') {
            if (str[i] == src1[j]) {
                str[i] = src2[j];
                break;
            }
            j++;
        }
        i++;
    }
}
