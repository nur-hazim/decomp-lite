#include <unistd.h>

int sub_1120(int fd, void *buf, int count) {
    if (count <= 0) {
        return -1;
    }

    unsigned char *p = (unsigned char *)buf;
    int total_read = 0;

    while (1) {
        ssize_t n = read(fd, p, 1);
        if (n <= 0) {
            return -1;
        }
        if (p[0] == 4) {
            break;
        }
    }

    total_read = 1;
    while (total_read <= 2) {
        int to_read = 3 - total_read;
        ssize_t n = read(fd, p + total_read, to_read);
        if (n <= 0) {
            return -1;
        }
        total_read += (int)n;
    }

    int val = (unsigned char)p[2];
    int limit = count - 3;
    int new_count = (val <= limit) ? val : limit;
    count = new_count;

    if (count < total_read - 2) {
        return -1;
    }

    while (1) {
        int to_read = count - (total_read - 3);
        ssize_t n = read(fd, p + total_read, to_read);
        if (n <= 0) {
            return -1;
        }
        total_read += (int)n;
        if (total_read - 2 > count) {
            return -1;
        }
    }
}
