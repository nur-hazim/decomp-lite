void fill_byte_pattern(ulong *buffer, byte value)
{
  *buffer = (ulong)value * 0x0101010101010101;
} //fixed
