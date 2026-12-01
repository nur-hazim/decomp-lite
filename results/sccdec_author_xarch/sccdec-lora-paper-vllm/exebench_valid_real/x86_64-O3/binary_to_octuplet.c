 void
Human(char *buf, unsigned char c)
{
 buf[7] = (c & 0x01) ? '1' : '0';
 buf[6] = (c & 0x02) ? '1' : '0';
 buf[5] = (c & 0x04) ? '1' : '0';
 buf[4] = (c & 0x08) ? '1' : '0';
 buf[3] = (c & 0x10) ? '1' : '0';
 buf[2] = (c & 0x20) ? '1' : '0';
 buf[1] = (c & 0x40) ? '1' : '0';
 buf[0] = (c & 0x80) ? '1' : '0';
}
