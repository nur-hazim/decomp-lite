void *duplicate_and_rotate_case(char *input_str)
{
  char current_char;
  void *dest_buffer;
  size_t length;
  ulong i;
  
  if (input_str == NULL) {
    return NULL;
  }
  
  length = strlen(input_str);
  dest_buffer = malloc(length + 1);
  
  if (dest_buffer == NULL) {
    return NULL; //fixed I4
  }
  
  for (i = 0; i < length; i = i + 1) {
    current_char = input_str[i];
    if ((current_char < 'a') || ('z' < current_char)) {
      if ((current_char < 'A') || ('Z' < current_char)) {
        ((char *)dest_buffer)[i] = current_char; //fixed I1
      }
      else {
        ((char *)dest_buffer)[i] = (char)(current_char - 0x3d) % 0x1a + 'A'; //fixed I1
      }
    }
    else {
      ((char *)dest_buffer)[i] = (char)(current_char - 0x5d) % 0x1a + 'a'; //fixed I1
    }
  }
  ((char *)dest_buffer)[length] = 0; //fixed I1
  
  return dest_buffer;
} //fixed
