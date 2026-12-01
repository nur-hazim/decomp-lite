#include <unistd.h>
#include <sys/types.h>

ssize_t safe_write(int fd, size_t count, const void *buf) {
    ssize_t written = write(fd, buf, count);
    if (written == -1 || (size_t)written != count) {
        return -1;
    }
    return written;
}
