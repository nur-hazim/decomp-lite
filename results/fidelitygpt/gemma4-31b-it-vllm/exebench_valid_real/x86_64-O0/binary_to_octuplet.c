void convert_byte_to_binary_string(char *output_buffer, byte value)
{
  char bit_char;
  char i;
  byte mask;

  mask = 1;
  for (i = 7; i >= 0; i--) {
    if ((value & mask) == 0) {
      bit_char = '0';
    }
    else {
      bit_char = '1';
    }
    output_buffer[i] = bit_char;
    mask = mask << 1;
  }
} //fixed
