#include <unistd.h>

int safe_close(int *fd_ptr) {
    int fd = *fd_ptr;
    *fd_ptr = -1;
    return close(fd);
}
