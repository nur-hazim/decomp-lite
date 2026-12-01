void replace_characters(char *input_str)
{
  int i;

  while (*input_str != '\0') {
    i = 0;
    while (DAT_0010200c[i] != '\0') {
      if (DAT_0010200c[i] == *input_str) {
        *input_str = DAT_00102000[i];
        break;
      }
      i++;
    }
    input_str++;
  }
} //fixed
