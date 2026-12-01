int
FUN_001010f9(uint32_t i, uint8_t *buf)
{
    buf[0] = (i >> 24) & 0xff;
    buf[1] = (i >> 16) & 0xff;
    buf[2] = (i >> 8) & 0xff;
    buf[3] = i & 0xff;
    return 0;
}
