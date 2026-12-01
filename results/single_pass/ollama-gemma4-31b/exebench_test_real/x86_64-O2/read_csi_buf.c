#include <unistd.h>
#include <sys/types.h>

ssize_t read_into_buffer(void *buf, int fd, size_t count) {
    return read(fd, buf, count);
}
