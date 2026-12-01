void convert_to_binary_string(unsigned char value, char *binary_str)
{
  binary_str[0] = ((value & 0x10) != 0) + '0';
  binary_str[1] = ((value & 0x08) != 0) + '0';
  binary_str[2] = ((value & 0x04) != 0) + '0';
  binary_str[3] = ((value & 0x02) != 0) + '0';
  binary_str[4] = ((value & 0x01) != 0) + '0';
  binary_str[5] = '\0';
} //fixed
