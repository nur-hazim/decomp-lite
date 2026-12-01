int
FUN_00101100(uint32_t value, uint8_t *buf)
{
    buf[0] = (value >> 24) & 0xff;
    buf[1] = (value >> 16) & 0xff;
    buf[2] = (value >> 8) & 0xff;
    buf[3] = value & 0xff;
    return 0;
}
