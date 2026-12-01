long count_unique_chars(unsigned char *input_str)
{
  unsigned char seen[256] = {0};
  long unique_count;
  unsigned char current_char;
  unsigned char *ptr;
  long stack_canary;

  stack_canary = __stack_chk_guard; //fixed I1
  
  if (input_str != (unsigned char *)0) {
    // Initialize the seen array to 0
    for (int i = 0; i < 256; i++) {
      seen[i] = 0; //fixed I1, I4
    }

    current_char = *input_str;
    if (current_char != 0) {
      unique_count = 0;
      ptr = input_str + 1;
      while (current_char != 0) { //fixed I3
        unsigned char index;
        
        // Determine index based on character value
        if ((unsigned char)(current_char + 0xbf) <= 0x19) {
          index = current_char + 0x20;
        } else {
          index = current_char;
        }

        if (seen[index] == 0) {
          seen[index] = 1;
          unique_count++;
        }
        
        current_char = *ptr;
        ptr++;
      }
      goto CHECK_CANARY;
    }
  }
  unique_count = 0;

CHECK_CANARY:
  if (stack_canary != __stack_chk_guard) { //fixed I1
    __stack_chk_fail();
  }
  return unique_count;
} //fixed
