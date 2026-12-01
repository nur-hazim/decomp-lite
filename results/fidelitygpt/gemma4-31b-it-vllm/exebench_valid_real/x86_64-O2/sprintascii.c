int encode_bitmask(char *output, unsigned long bitmask)
{
  int index;
  long char_pos;
  char current_char;
  
  index = 0;
  current_char = 'a';
  char_pos = 0;
  do {
    if (((1UL << (char_pos & 0x1f)) & bitmask) != 0) {
      output[index] = current_char;
      index = index + 1;
    }
    current_char = "abcdefghijklmnopqrstuvwxyzABCDEF"[char_pos + 1];
    char_pos = char_pos + 1;
  } while (current_char != '\0');

  if (index != 0) {
    output[index] = '\0';
    return index + 1;
  }

  output[0] = '0';
  output[1] = '\0';
  return 2;
} //fixed
