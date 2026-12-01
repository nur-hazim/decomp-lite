uchar sub_10f9(uchar *src, uchar *dst, uchar *len, size_t src_size) {
    uchar c = *src;
    if ((c & 0xF8) == 0xF0) {
        if (src_size < 4 || (src[1] & 0xC0) != 0x80 || (src[2] & 0xC0) != 0x80 || (src[3] & 0xC0) != 0x80) {
            return 2;
        }
        *len = 4;
        *dst |= c & 0x07;
        *dst <<= 6;
        *dst |= src[1] & 0x3F;
        *dst <<= 6;
        *dst |= src[2] & 0x3F;
        *dst <<= 6;
        *dst |= src[3] & 0x3F;
    } else if ((c & 0xF0) == 0xE0) {
        if (src_size < 3 || (src[1] & 0xC0) != 0x80 || (src[2] & 0xC0) != 0x80) {
            return 2;
        }
        *len = 3;
        *dst |= c & 0x0F;
        *dst <<= 6;
        *dst |= src[1] & 0x3F;
        *dst <<= 6;
        *dst |= src[2] & 0x3F;
    } else if ((c & 0xE0) == 0xC0) {
        if (src_size < 2 || (src[1] & 0xC0) != 0x80) {
            return 2;
        }
        *len = 2;
        *dst |= c & 0x1F;
        *dst <<= 6;
        *dst |= src[1] & 0x3F;
    } else if (c & 0x80) {
        return 2;
    } else {
        *len = 1;
        *dst = c;
    }
    return 0;
}
