#include <unistd.h>

ssize_t read_packet(int fd, char *buf, int max_len) {
    if (max_len <= 0) {
        return -1;
    }

    ssize_t bytes_read = 0;
    while (1) {
        ssize_t n = read(fd, buf, 1);
        if (n <= 0) {
            return -1;
        }
        if ((unsigned char)buf[0] == 4) {
            bytes_read = 1;
            break;
        }
    }

    while (bytes_read < 3) {
        ssize_t n = read(fd, buf + bytes_read, 3 - bytes_read);
        if (n <= 0) {
            return -1;
        }
        bytes_read += n;
    }

    int payload_len = (unsigned char)buf[2];
    if (payload_len > max_len - 3) {
        payload_len = max_len - 3;
    }

    if (payload_len < 1) {
        return bytes_read;
    }

    while ((bytes_read - 3) < payload_len) {
        ssize_t n = read(fd, buf + bytes_read, payload_len - (bytes_read - 3));
        if (n <= 0) {
            return -1;
        }
        bytes_read += n;
    }

    return bytes_read;
}
