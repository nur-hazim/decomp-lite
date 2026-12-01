int encode_bitset_to_string(char *output_buf, unsigned long bitmask)
{
  int write_idx;
  unsigned long current_bit;
  char current_char;
  const char *alphabet = "abcdefghijklmnopqrstuvwxyzABCDEF";
  
  write_idx = 0;
  current_bit = 0;
  current_char = alphabet[0];

  do {
    while (((1UL << (current_bit & 0x1f)) & bitmask) != 0) {
      output_buf[write_idx] = current_char;
      write_idx++;
      current_char = alphabet[current_bit + 1];
      if (current_char == '\0') {
        goto END_LOOP; //fixed
      }
      current_bit++;
    }
    current_bit++;
    current_char = alphabet[current_bit];
  } while (current_char != '\0');

END_LOOP:
  if (write_idx == 0) {
    output_buf[0] = '0'; //fixed
    output_buf[1] = '\0';
    return 2;
  }
  output_buf[write_idx] = '\0';
  return write_idx + 1;
} //fixed
