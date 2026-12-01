void
crc32_le(unsigned int crc, unsigned char *buf, size_t len)
{
    crc = (crc >> 8) | (crc << 8);
    crc = ((crc & 0xff00ff) >> 8) | ((crc & 0x00ff00) << 8);
    crc = (crc >> 16) | (crc << 16);
    *(unsigned int *)buf = crc & CRC32_MASK;
}
