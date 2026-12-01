#include <unistd.h>

int sub_1119(int fd, char *buf, int len) {
    int pos = 0;
    int bytes_read;
    unsigned char limit;

    if (len <= 0) {
        return -1;
    }

    while (1) {
        bytes_read = read(fd, buf, 1);
        if (bytes_read <= 0) {
            return -1;
        }
        if ((unsigned char)buf[0] == 4) {
            break;
        }
    }

    pos = 1;
    while (pos <= 2) {
        int count = 3 - pos;
        bytes_read = read(fd, buf + pos, count);
        if (bytes_read <= 0) {
            return -1;
        }
        pos += bytes_read;
    }

    unsigned char val = (unsigned char)buf[2];
    if (val < (unsigned char)(len - 3)) {
        limit = val;
    } else {
        limit = (unsigned char)(len - 3);
    }

    while (pos - 2 < limit) {
        int count = limit - (pos - 3);
        bytes_read = read(fd, buf + pos, count);
        if (bytes_read <= 0) {
            return -1;
        }
        pos += bytes_read;
    }

    return pos;
}
