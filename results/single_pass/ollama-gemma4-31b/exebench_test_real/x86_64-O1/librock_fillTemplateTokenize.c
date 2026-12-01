#include <string.h>

int sub_114e(char *buffer, int index, int *offset) {
    char *ptr = buffer + index;
    int len = *offset;
    char *p1 = memchr(ptr, '@', len);

    if (p1 == NULL) {
        return 2000;
    }

    if (p1 > ptr) {
        *offset = (int)(p1 - ptr);
        return 2000;
    }

    // p1 == ptr
    if (len > 1 && ptr[1] == '/' && ptr[2] == '/') {
        char *p2 = memchr(ptr, '\n', 10);
        if (p2 != NULL) {
            if (ptr == buffer || ptr[-1] == '\n') {
                *offset = (int)(p2 - ptr + 1);
            } else {
                *offset = (int)(p2 - ptr);
            }
        }
        return 2007;
    }

    char *p3 = memchr(ptr + 1, '@', len - 1);
    if (p3 != NULL) {
        *offset = (int)(p3 - ptr + 1);
        return 2025;
    }

    return 2011;
}
