void fill_byte_value(unsigned long long *dest, unsigned char value)
{
  *dest = (unsigned long long)value * 0x0101010101010101ULL;
} //fixed
