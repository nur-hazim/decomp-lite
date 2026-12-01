void convert_byte_to_binary_string(char *buffer, byte value)
{
  char *current_char;
  byte mask;
  
  mask = 1;
  current_char = buffer + 7;
  do {
    *current_char = (value & mask) ? '1' : '0';
    mask *= 2;
    current_char--;
  } while (current_char >= buffer);
} //fixed
