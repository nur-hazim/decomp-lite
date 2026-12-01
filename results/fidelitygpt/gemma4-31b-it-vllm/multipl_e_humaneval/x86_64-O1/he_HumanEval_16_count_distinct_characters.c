long count_unique_chars(unsigned char *str)
{
  unsigned char current_char;
  unsigned char mapped_idx;
  long unique_count;
  char seen_map[256] = {0};
  long stack_canary;

  stack_canary = __stack_chk_guard; //fixed
  if (str == (unsigned char *)0x0) {
    unique_count = 0;
  }
  else {
    // Initialize the map to zero
    for (int i = 0; i < 256; i++) {
      seen_map[i] = 0; //fixed
    }

    current_char = *str;
    if (current_char == 0) {
      unique_count = 0;
    }
    else {
      unique_count = 0;
      do {
        str = str + 1;
        // Map character to index: handle case sensitivity or specific range
        mapped_idx = current_char + 0x20; //fixed
        if (0x19 < (unsigned char)(current_char + 0xbf)) { //fixed
          mapped_idx = current_char; //fixed
        }
        if (seen_map[mapped_idx] == '\0') {
          seen_map[mapped_idx] = '\x01'; //fixed
          unique_count = unique_count + 1;
        }
        current_char = *str;
      } while (current_char != 0);
    }
  }

  if (stack_canary == __stack_chk_guard) { //fixed
    return unique_count;
  }
  __stack_chk_fail(); //fixed
}
