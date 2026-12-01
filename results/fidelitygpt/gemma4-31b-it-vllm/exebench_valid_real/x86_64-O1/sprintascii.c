int encode_bitmask(char *output, unsigned long bitmask)
{
  int index;
  long i;
  char current_char;
  const char *alphabet = "abcdefghijklmnopqrstuvwxyzABCDEF";
  
  index = 0;
  i = 0;
  do {
    if ((bitmask & (1UL << (i & 0x1f))) != 0) {
      output[index] = alphabet[i];
      index = index + 1;
    }
    current_char = alphabet[i + 1];
  } while (current_char != '\0');
  
  if (index == 0) {
    output[0] = '0';
    index = 1;
  }
  output[index] = '\0';
  return index + 1;
} //fixed
