void encrypt_string(char *str)
{
  char current_char;
  char *ptr = str;
  int shift_val;
  int index;
  long stack_canary;
  long canary_base = *(long *)(in_FS_OFFSET + 0x28);

  stack_canary = canary_base;
  current_char = *ptr;
  if (current_char != '\0') {
    shift_val = 3;
    index = 0;
    while (current_char != '\0') {
      index = index + 1;
      *ptr = current_char + (char)shift_val;
      if (index == 3) {
        ptr = ptr + 1;
        if (*ptr == '\0') break;
        index = 1;
        *ptr = *ptr + (char)DAT_00102000;
      }
      ptr = ptr + 1;
      current_char = *ptr;
      if (current_char != '\0') {
        // Assuming DAT_00102000 is an array of shift values
        shift_val = ((int *)DAT_00102000)[index];
      }
    }
  }
  if (stack_canary != canary_base) {
    __stack_chk_fail();
  }
} //fixed
