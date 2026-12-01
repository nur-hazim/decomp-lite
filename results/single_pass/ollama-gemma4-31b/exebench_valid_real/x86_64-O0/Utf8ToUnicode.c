#include <stddef.h>

int decode_utf8(const unsigned char *str, unsigned int *out_code, int *bytes_read, size_t len) {
    unsigned char byte = str[0];

    if ((byte & 0xf8) == 0xf0) {
        if (len <= 3) {
            return 2;
        }
        if (((str[1] & 0xc0) != 0x80) || 
            ((str[2] & 0xc0) != 0x80) || 
            ((str[3] & 0xc0) != 0x80)) {
            return 2;
        }

        *bytes_read = 4;
        *out_code = (*out_code | (byte & 0x07));
        *out_code <<= 6;
        *out_code |= (str[1] & 0x3f);
        *out_code <<= 6;
        *out_code |= (str[2] & 0x3f);
        *out_code <<= 6;
        *out_code |= (str[3] & 0x3f);
        return 0;
    } else if ((byte & 0xf0) == 0xe0) {
        if (len <= 2) {
            return 2;
        }
        if (((str[1] & 0xc0) != 0x80) || 
            ((str[2] & 0xc0) != 0x80)) {
            return 2;
        }

        *bytes_read = 3;
        *out_code = (*out_code | (byte & 0x0f));
        *out_code <<= 6;
        *out_code |= (str[1] & 0x3f);
        *out_code <<= 6;
        *out_code |= (str[2] & 0x3f);
        return 0;
    } else if ((byte & 0xe0) == 0xc0) {
        if (len <= 1) {
            return 2;
        }
        if ((str[1] & 0xc0) != 0x80) {
            return 2;
        }

        *bytes_read = 2;
        *out_code = (*out_code | (byte & 0x1f));
        *out_code <<= 6;
        *out_code |= (str[1] & 0x3f);
        return 0;
    } else {
        if (byte & 0x80) {
            return 1;
        }
        *bytes_read = 1;
        *out_code = byte;
        return 0;
    }
}
