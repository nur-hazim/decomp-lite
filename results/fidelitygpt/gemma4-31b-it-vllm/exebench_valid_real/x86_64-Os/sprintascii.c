int convert_bitmask_to_string(char *output_buffer, unsigned long bitmask)
{
  int length;
  long index;
  const char *alphabet = "abcdefghijklmnopqrstuvwxyzABCDEF";

  length = 0;
  for (index = 0; alphabet[index] != '\0'; index++) {
    if ((1UL << (index & 0x1f)) & bitmask) {
      output_buffer[length] = alphabet[index]; //fixed
      length++;
    }
  }
  if (length == 0) {
    output_buffer[0] = '0'; //fixed
    length = 1;
  }
  output_buffer[length] = '\0'; //fixed
  return length + 1;
} //fixed
