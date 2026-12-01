#include <string.h>
#include <stdint.h>

void* sub_1180(const char *buf, int offset, int *res_ptr) {
    int target = *res_ptr;
    const char *search_start = buf + offset;

    char *found = memchr(search_start, (int)target, 64);
    if (!found) {
        return (void*)0x2000;
    }

    if (found > search_start) {
        *res_ptr = (int)(found - search_start);
        return (void*)0x2000;
    }

    // Now we know found == search_start
    if (target > 1 && search_start[1] == '/' && search_start[2] == '/') {
        char *found2 = memchr(search_start, (int)target, 10);
        if (!found2) {
            return (void*)0x2013;
        }

        int dist = (int)(found2 - search_start);
        if (buf == search_start || search_start[-1] == '\n') {
            dist++;
        }
        *res_ptr = dist;
        return (void*)0x2013;
    }

    // Search for target - 1
    char *found3 = memchr(search_start + 1, (int)(target - 1), 64);
    if (!found3) {
        return (void*)0x201d;
    }

    *res_ptr = (int)((found3 + 1) - search_start);
    return (void*)0x2007;
}
