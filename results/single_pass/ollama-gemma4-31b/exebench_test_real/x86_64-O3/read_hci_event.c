#include <unistd.h>
#include <sys/types.h>

int read_packet(int fd, char *buf, int count) {
    if (count <= 0) {
        return -1;
    }

    ssize_t nread;
    while (1) {
        nread = read(fd, buf, 1);
        if (nread <= 0) {
            return -1;
        }
        if (buf[0] == '4') {
            break;
        }
    }

    int offset = 1;
    int remaining_to_read = 3;
    while (offset <= 2) {
        nread = read(fd, buf + offset, remaining_to_read - offset);
        if (nread <= 0) {
            return -1;
        }
        offset += nread;
    }

    unsigned char val = (unsigned char)buf[2];
    int new_count = (val < count - 3) ? val : (count - 3);

    if (new_count < offset - 2) {
        return -1;
    }

    while (1) {
        int read_size = new_count - (offset - 3);
        nread = read(fd, buf + offset, read_size);
        if (nread <= 0) {
            return -1;
        }
        offset += nread;
        if (offset - 2 > new_count) {
            return -1;
        }
    }
}
