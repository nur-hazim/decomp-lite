#include <unistd.h>
#include <sys/types.h>

ssize_t write_all(int fd, int count, const void *buf) {
    ssize_t result = write(fd, buf, (size_t)count);
    if (result == -1 || result != (ssize_t)count) {
        return -1;
    }
    return result;
}
