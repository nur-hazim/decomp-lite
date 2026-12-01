uchar sub_10f9(char *buff, uchar *code, uchar *len, size_t size) {
    uchar c = buff[0];
    if ((c & 0xF8) == 0xF0) {
        if (size < 4 || (buff[1] & 0xC0) != 0x80 || (buff[2] & 0xC0) != 0x80 || (buff[3] & 0xC0) != 0x80) {
            return 2;
        }
        *len = 4;
        *code = (*code | (c & 0x07)) << 6;
        *code = (*code | (buff[1] & 0x3F)) << 6;
        *code = (*code | (buff[2] & 0x3F)) << 6;
        *code = (*code | (buff[3] & 0x3F));
        return 0;
    } else if ((c & 0xF0) == 0xE0) {
        if (size < 3 || (buff[1] & 0xC0) != 0x80 || (buff[2] & 0xC0) != 0x80) {
            return 2;
        }
        *len = 3;
        *code = (*code | (c & 0x0F)) << 6;
        *code = (*code | (buff[1] & 0x3F)) << 6;
        *code = (*code | (buff[2] & 0x3F));
        return 0;
    } else if ((c & 0xE0) == 0xC0) {
        if (size < 2 || (buff[1] & 0xC0) != 0x80) {
            return 2;
        }
        *len = 2;
        *code = (*code | (c & 0x1F)) << 6;
        *code = (*code | (buff[1] & 0x3F));
        return 0;
    } else if (c & 0x80) {
        return 2;
    } else {
        *len = 1;
        *code = c;
        return 0;
    }
}
