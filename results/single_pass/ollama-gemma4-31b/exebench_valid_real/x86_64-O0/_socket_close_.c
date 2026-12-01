#include <unistd.h>

int close_and_invalidate(int *fd_ptr) {
    int fd = *fd_ptr;
    *fd_ptr = -1;
    return close(fd);
}
