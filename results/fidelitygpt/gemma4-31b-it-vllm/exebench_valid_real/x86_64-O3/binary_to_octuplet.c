void convert_byte_to_binary_string(char *binary_str, byte value)
{
  binary_str[7] = ((value & 1) != 0) + '0'; //fixed
  binary_str[6] = ((value & 2) != 0) + '0'; //fixed
  binary_str[5] = ((value & 4) != 0) + '0'; //fixed
  binary_str[4] = ((value & 8) != 0) + '0'; //fixed
  binary_str[3] = ((value & 0x10) != 0) + '0'; //fixed
  binary_str[2] = ((value & 0x20) != 0) + '0'; //fixed
  binary_str[1] = ((value & 0x40) != 0) + '0'; //fixed
  binary_str[0] = ((value & 0x80) != 0) + '0'; //fixed
} //fixed
