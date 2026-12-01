uchar *sub_1160(uchar *buffer, uchar value) {
    buffer[7] = (value & 0x01) ? '1' : '0';
    buffer[6] = (value & 0x02) ? '1' : '0';
    buffer[5] = (value & 0x04) ? '1' : '0';
    buffer[4] = (value & 0x08) ? '1' : '0';
    buffer[3] = (value & 0x10) ? '1' : '0';
    buffer[2] = (value & 0x20) ? '1' : '0';
    buffer[1] = (value & 0x40) ? '1' : '0';
    buffer[0] = (value & 0x80) ? '1' : '0';
    buffer[8] = ' ';
    buffer[9] = '\0';
    return buffer;
}
