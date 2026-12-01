void convert_to_binary_string(uint value, char *out_str)
{
  uint mask = 0x10;
  int i;

  for (i = 0; i < 5; i++) {
    out_str[i] = (value & mask) ? '1' : '0';
    mask >>= 1;
  }
  out_str[5] = '\0';
} //fixed
