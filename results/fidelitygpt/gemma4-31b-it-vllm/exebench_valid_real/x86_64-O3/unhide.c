void decrypt_string(char *str)
{
  char current_char;
  int index;
  int key_table[3];
  long stack_canary;

  stack_canary = __stack_chk_guard;
  key_table[0] = DAT_00102000;
  key_table[1] = 2;
  key_table[2] = DAT_00102000;

  current_char = *str;
  if (current_char != '\0') {
    int key_val = 3;
    index = 0;
    while (current_char != '\0') {
      index = index + 1;
      *str = current_char - (char)key_val;
      
      if (index == 3) {
        str++;
        if (*str == '\0') break;
        key_table[0] = (char)DAT_00102000;
        index = 1;
        *str = *str - (char)key_table[0];
      }
      
      str++;
      current_char = *str;
      if (current_char != '\0') {
        key_val = key_table[index];
      }
    }
  }

  if (stack_canary != __stack_chk_guard) {
    __stack_chk_fail();
  }
} //fixed
