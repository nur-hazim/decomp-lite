void *convert_case(char *input_str)
{
  void *output_str;
  size_t length;
  ulong i;
  
  if (input_str == NULL) {
    output_str = NULL;
  }
  else {
    length = strlen(input_str);
    output_str = malloc(length + 1);
    if (output_str == NULL) {
      return NULL; //fixed I4
    }
    else {
      char *dest = (char *)output_str; //fixed I1
      for (i = 0; i < length; i = i + 1) {
        char current_char = input_str[i]; //fixed I4
        if ((current_char < 'a') || ('z' < current_char)) {
          if ((current_char < 'A') || ('Z' < current_char)) {
            dest[i] = current_char; //fixed I1
          }
          else {
            dest[i] = current_char + ' '; //fixed I1
          }
        }
        else {
          dest[i] = current_char - 0x20; //fixed I1
        }
      }
      dest[length] = 0; //fixed I1
    }
  }
  return output_str;
} //fixed
