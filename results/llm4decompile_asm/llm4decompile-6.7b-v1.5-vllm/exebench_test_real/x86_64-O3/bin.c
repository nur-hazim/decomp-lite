void sub_1160(char *buf, unsigned int val)
{
 buf[0] = (val & 0x80) ? '1' : '0';
 buf[1] = (val & 0x40) ? '1' : '0';
 buf[2] = (val & 0x20) ? '1' : '0';
 buf[3] = (val & 0x10) ? '1' : '0';
 buf[4] = (val & 0x08) ? '1' : '0';
 buf[5] = (val & 0x04) ? '1' : '0';
 buf[6] = (val & 0x02) ? '1' : '0';
 buf[7] = (val & 0x01) ? '1' : '0';
 buf[8] = ' ';
 buf[9] = '\0';
}
