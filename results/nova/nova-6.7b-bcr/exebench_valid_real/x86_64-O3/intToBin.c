static void func0(uint8_t bits, uint8_t *data) {
    data[0] = (bits & 0x80) >> 7;
    data[1] = (bits & 0x40) >> 6;
    data[2] = (bits & 0x20) >> 5;
    data[3] = (bits & 0x10) >> 4;
    data[4] = (bits & 0x08) >> 3;
    data[5] = (bits & 0x04) >> 2;
    data[6] = (bits & 0x02) >> 1;
    data[7] = (bits & 0x01);
}
