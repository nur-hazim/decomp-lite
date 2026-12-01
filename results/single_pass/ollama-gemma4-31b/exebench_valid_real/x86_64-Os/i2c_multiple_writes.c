#include <unistd.h>
#include <sys/types.h>

ssize_t write_full(int fd, size_t count, const void *buf) {
    ssize_t ret = write(fd, buf, count);
    if (ret == (ssize_t)count) {
        return ret;
    }
    return -1;
}
