long count_unique_chars(unsigned char *input_str)

{
  unsigned char current_char;
  unsigned char mapped_index;
  long unique_count;
  long stack_canary;
  char char_map[256];
  
  stack_canary = __stack_chk_guard; //fixed
  if (input_str != (unsigned char *)0x0) {
    memset(char_map, 0, sizeof(char_map)); //fixed
    current_char = *input_str;
    if (current_char != 0) {
      unique_count = 0;
      do {
        input_str = input_str + 1;
        mapped_index = current_char + 0x20; //fixed
        if (0x19 < (unsigned char)(current_char + 0xbf)) { //fixed
          mapped_index = current_char;
        }
        if (char_map[mapped_index] == '\0') {
          char_map[mapped_index] = '\x01';
          unique_count = unique_count + 1;
        }
        current_char = *input_str;
      } while (current_char != 0);
      
      if (stack_canary == __stack_chk_guard) { //fixed
        return unique_count;
      }
      __stack_chk_fail(); //fixed
    }
  }
  
  unique_count = 0;
  if (stack_canary == __stack_chk_guard) { //fixed
    return unique_count;
  }
  __stack_chk_fail(); //fixed
} //fixed
