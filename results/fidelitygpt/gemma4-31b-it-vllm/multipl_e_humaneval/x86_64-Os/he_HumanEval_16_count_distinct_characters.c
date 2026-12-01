long count_unique_chars(unsigned char *input_str)
{
  unsigned char current_char;
  long unique_count;
  char charset[256];
  long stack_canary;

  unique_count = 0;
  stack_canary = __stack_chk_guard; //fixed I1
  if (input_str != (unsigned char *)0x0) {
    memset(charset, 0, 256); //fixed I3, I4
    for (; current_char = *input_str, current_char != 0; input_str = input_str + 1) {
      if ((unsigned char)(current_char + 0xbf) < 0x1a) {
        current_char = current_char + 0x20;
      }
      if (charset[current_char] == '\0') {
        charset[current_char] = '\x01';
        unique_count = unique_count + 1;
      }
    }
  }
  if (stack_canary != __stack_chk_guard) { //fixed I1
    __stack_chk_fail();
  }
  return unique_count;
} //fixed
