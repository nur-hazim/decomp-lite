#include <unistd.h>

ssize_t read_to_buffer(void *buf, int fd, int count) {
    return read(fd, buf, (size_t)count);
}
