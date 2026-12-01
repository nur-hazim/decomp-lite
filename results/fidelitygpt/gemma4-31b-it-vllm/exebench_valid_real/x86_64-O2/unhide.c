void encrypt_string(char *str)
{
  int index;
  int key_val;
  char current_char;
  long stack_canary;
  int keys[3];
  
  current_char = *str;
  stack_canary = __stack_chk_guard; //fixed I1
  keys[0] = 0x00102000; // Simplified representation of DAT_00102000 //fixed I1, I4
  keys[1] = 2; //fixed I4
  
  if (current_char != '\0') {
    key_val = 3;
    index = 0;
    while (current_char != '\0') {
      index = index + 1;
      *str = current_char - (char)key_val;
      if (index == 3) {
        index = 0;
      }
      str = str + 1;
      current_char = *str; //fixed I3
      if (current_char != '\0') {
        key_val = keys[index]; //fixed I1
      }
    }
  }
  if (stack_canary != __stack_chk_guard) { //fixed I1
    __stack_chk_fail();
  }
  return; //fixed I5
} //fixed
