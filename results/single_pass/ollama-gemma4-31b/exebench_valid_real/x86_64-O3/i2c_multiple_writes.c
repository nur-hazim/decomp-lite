#include <unistd.h>
#include <sys/types.h>

ssize_t safe_write(int fd, int count, const void *buf) {
    ssize_t written = write(fd, buf, (size_t)count);
    if (written == -1 || written != (ssize_t)count) {
        return -1;
    }
    return written;
}
