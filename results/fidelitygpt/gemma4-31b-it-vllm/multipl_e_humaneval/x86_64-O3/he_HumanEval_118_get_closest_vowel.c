void FUN_00101140(char *input_str)
{
  int len;
  char *ptr;
  unsigned char current_char;
  unsigned char prev_char;
  unsigned char next_char;
  unsigned long bitmask = 0x10411100104111UL;

  if (input_str != NULL) {
    len = strlen(input_str);
    if (len > 2) {
      ptr = input_str + (len - 2);
      while (ptr > (input_str + 0)) {
        current_char = *ptr;
        prev_char = *(ptr - 1);
        next_char = *(ptr + 1);

        if (((current_char - 0x41 < 0x35) && ((bitmask >> (current_char - 0x41) & 1) != 0)) &&
            ((prev_char - 0x41 >= 0x35 || (bitmask >> (prev_char - 0x41) & 1) == 0)) &&
            ((next_char - 0x41 >= 0x35 || (bitmask >> (next_char - 0x41) & 1) == 0))) {
          
          char *result = malloc(2);
          if (result == NULL) {
            return;
          }
          result[0] = current_char;
          result[1] = '\0';
          return;
        }
        ptr--;
      } //fixed I3
    }
  }

  char *default_res = malloc(1);
  if (default_res == NULL) {
    return;
  }
  *default_res = '\0'; //fixed I2, I4, I6
  return;
}
