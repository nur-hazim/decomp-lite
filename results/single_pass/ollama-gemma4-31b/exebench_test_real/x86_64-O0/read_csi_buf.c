#include <unistd.h>

int read_wrapper(void *buf, int fd, int count) {
    return read(fd, buf, count);
}
