void
mul_16_16_16(short *a, short b, short c)
{
 a[1] = (((a[1] << 16) | (a[0] >> 16)) + (b >> 7) - a[2]) & 0xffff;
 a[0] = (a[1] >> 1) * c >> 14;
}
