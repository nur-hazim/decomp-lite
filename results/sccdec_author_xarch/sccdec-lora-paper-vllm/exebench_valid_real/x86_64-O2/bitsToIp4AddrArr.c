 int
swap_endian_32(unsigned int value, unsigned char *buf)
{
    buf[0] = (value >> 24) & 0xff;
    buf[1] = (value >> 16) & 0xff;
    buf[2] = (value >> 8) & 0xff;
    buf[3] = value & 0xff;
    return 0;
}
