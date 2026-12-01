void convert_byte_to_binary_string(char *out_str, unsigned char value)
{
  out_str[7] = ((value & 1) ? '1' : '0'); //fixed
  out_str[6] = ((value & 2) ? '1' : '0'); //fixed
  out_str[5] = ((value & 4) ? '1' : '0'); //fixed
  out_str[4] = ((value & 8) ? '1' : '0'); //fixed
  out_str[3] = ((value & 0x10) ? '1' : '0'); //fixed
  out_str[2] = ((value & 0x20) ? '1' : '0'); //fixed
  out_str[1] = ((value & 0x40) ? '1' : '0'); //fixed
  out_str[0] = ((value & 0x80) ? '1' : '0'); //fixed
  out_str[8] = ' ';
  out_str[9] = '\0';
} //fixed
