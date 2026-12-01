char* FUN_00101139(char *input_str, void *param_2, ulong param_3, void *param_4)

{
  char *result_str;
  size_t len;
  size_t i;
  char current_char;

  if (input_str != (char *)0x0) {
    len = strlen(input_str);
    result_str = malloc(len + 1);
    if (result_str == (void *)0x0) {
      return (char *)0x0; //fixed
    }
    else {
      for (i = 0; i < len; i++) {
        current_char = input_str[i];
        if ((unsigned char)(current_char + 0x9f) < 0x1a) {
          current_char = (char)((current_char - 0x5d) % 0x1a) + 'a';
        }
        else if ((unsigned char)(current_char + 0xbf) < 0x1a) {
          current_char = (char)((current_char - 0x3d) % 0x1a) + 'A';
        }
        result_str[i] = current_char; //fixed
      }
      result_str[len] = 0; //fixed
    }
    return result_str; //fixed
  }
  return (char *)0x0; //fixed
}
