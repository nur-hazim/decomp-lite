long count_unique_chars(char *str)
{
  long unique_count;
  long i;
  unsigned char current_char;
  char char_map[264] = {0};
  long stack_canary;

  stack_canary = __stack_chk_guard; //fixed I1
  if (str == 0) {
    unique_count = 0;
  }
  else {
    // Initialize char_map to 0
    for (i = 0; i < 264; i++) {
      char_map[i] = 0;
    }
    unique_count = 0;
    for (i = 0; str[i] != '\0'; i++) { //fixed I1
      current_char = (unsigned char)str[i]; //fixed I1
      if ((current_char > 'A') && (current_char < '[') ) { //fixed I2
        current_char = current_char + 0x20; //fixed I2
      }
      if (char_map[(int)current_char] != 1) {
        char_map[(int)current_char] = 1;
        unique_count = unique_count + 1;
      }
    }
  }
  if (stack_canary == __stack_chk_guard) { //fixed I1
    return unique_count;
  }
  __stack_chk_fail(); //fixed I6
} //fixed I3, I4, I5
