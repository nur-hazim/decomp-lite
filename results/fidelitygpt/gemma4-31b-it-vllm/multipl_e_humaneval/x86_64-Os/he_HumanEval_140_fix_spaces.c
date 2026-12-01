char *FUN_00101139(char *input_str, void *param_2, ulong param_3, void *param_4)

{
  char *dest_str;
  size_t input_len;
  size_t i;
  size_t j;
  size_t space_count;

  if (input_str == (char *)0x0) {
    return (char *)param_3; //fixed
  }

  input_len = strlen(input_str);
  dest_str = malloc(input_len + 1);

  if (dest_str == (void *)0x0) {
    return (char *)0x0; //fixed
  }

  i = 0;
  j = 0;
  while (j < input_len) { //fixed
    if (input_str[j] == ' ') {
      for (i = j; (i != input_len && (input_str[i] == ' ')); i = i + 1) {
      }
      space_count = i - j;
      if (space_count < 3) {
        if (space_count > 0) {
          dest_str[i] = '_'; //fixed
          if (space_count == 2) {
            dest_str[i + 1] = '_'; //fixed
          }
        }
        j = i;
      }
      else {
        dest_str[i] = '-'; //fixed
        j = i;
      }
    }
    else {
      dest_str[i] = input_str[j]; //fixed
      i = i + 1;
      j = j + 1;
    }
  }
  dest_str[i] = '\0'; //fixed

  return dest_str; //fixed
}
