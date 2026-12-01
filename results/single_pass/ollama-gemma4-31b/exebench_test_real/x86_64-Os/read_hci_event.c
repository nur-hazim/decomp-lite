#include <unistd.h>
#include <sys/types.h>

ssize_t read_packet(int fd, void *buf, int max_len) {
    if (max_len <= 0) {
        return -1;
    }

    unsigned char *p = (unsigned char *)buf;

    while (1) {
        ssize_t n = read(fd, p, 1);
        if (n <= 0) {
            return -1;
        }
        if (p[0] == 4) {
            break;
        }
    }

    int bytes_read = 1;
    while (bytes_read <= 2) {
        ssize_t n = read(fd, p + bytes_read, 3 - bytes_read);
        if (n <= 0) {
            return -1;
        }
        bytes_read += n;
    }

    unsigned char len_byte = p[2];
    int limit = max_len - 3;
    int payload_len = (len_byte < limit) ? len_byte : limit;

    while (1) {
        if (bytes_read - 2 > payload_len) {
            break;
        }

        ssize_t n = read(fd, p + bytes_read, payload_len - (bytes_read - 3));
        if (n <= 0) {
            return -1;
        }
        bytes_read += n;
    }

    return (ssize_t)bytes_read;
}
