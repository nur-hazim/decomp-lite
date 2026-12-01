void convert_byte_to_binary_string(char *out_str, byte value)
{
  int i;
  byte mask;

  i = 7;
  mask = 1;
  do {
    out_str[i] = (value & mask) ? '1' : '0';
    mask *= 2;
    i--;
  } while (i != 0);
} //fixed
