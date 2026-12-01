#include <unistd.h>

void close_file_descriptor(int *fd_ptr) {
    int fd = *fd_ptr;
    *fd_ptr = -1;
    close(fd);
}
