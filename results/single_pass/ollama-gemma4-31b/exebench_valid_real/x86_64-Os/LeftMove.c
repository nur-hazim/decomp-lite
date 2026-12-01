#include <string.h>

void rotate_buffer(void *ptr) {
    unsigned char *buf = (unsigned char *)ptr;
    int temp = *(int *)(buf + 60);
    memmove(buf + 4, buf, 60);
    *(int *)ptr = temp;
}
