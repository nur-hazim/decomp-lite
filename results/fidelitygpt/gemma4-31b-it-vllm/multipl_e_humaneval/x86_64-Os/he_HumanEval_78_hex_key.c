long count_valid_chars(byte *str)
{
  uint bit_index;
  long count;
  
  count = 0;
  if (str != (byte *)0x0) {
    for (; *str != 0; str = str + 1) {
      bit_index = *str - '2';
      if ((byte)bit_index < 0x13) {
        count = (count + 1) - (ulong)((0x5002bUL >> ((ulong)bit_index & 0x3f) & 1) == 0);
      }
    }
  }
  return count;
} //fixed
