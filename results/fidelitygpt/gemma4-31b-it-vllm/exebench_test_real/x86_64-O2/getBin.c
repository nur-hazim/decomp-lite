void convert_to_binary_string(uint value, char *out_str) //fixed
{
  uint mask;
  char *ptr;
  
  out_str[5] = '\0';
  mask = 0x10;
  ptr = out_str;
  do {
    *ptr = (value & mask) ? '1' : '0';
    mask >>= 1;
    ptr++;
  } while (ptr < out_str + 5);
} //fixed
