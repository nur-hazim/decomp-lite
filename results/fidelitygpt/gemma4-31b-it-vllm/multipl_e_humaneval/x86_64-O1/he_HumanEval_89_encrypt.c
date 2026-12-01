void *duplicate_and_transform_string(char *input_str)
{
  char current_char;
  size_t length;
  void *result_buffer;
  size_t i;
  
  if (input_str == NULL) {
    result_buffer = NULL;
  }
  else {
    length = strlen(input_str);
    result_buffer = malloc(length + 1);
    if (result_buffer != NULL) {
      char *dest = (char *)result_buffer;
      if (length != 0) {
        i = 0;
        do {
          current_char = input_str[i];
          if ((unsigned char)(current_char + 0x9f) < 0x1a) {
            current_char = (char)(current_char - 0x5d) % 0x1a + 'a';
          }
          else if ((unsigned char)(current_char + 0xbf) < 0x1a) {
            current_char = (char)(current_char - 0x3d) % 0x1a + 'A';
          }
          dest[i] = current_char; //fixed
          i = i + 1;
        } while (length != i);
      }
      dest[length] = '\0'; //fixed
    }
  }
  return result_buffer;
}
