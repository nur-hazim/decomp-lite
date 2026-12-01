long count_special_chars(char *str)

{
  unsigned char current_char;
  long index;
  long count;
  
  if (str == NULL) {
    return 0;
  }
  
  index = 0;
  count = 0;
  
  while (str[index] != '\0') {
    current_char = (unsigned char)str[index];
    
    while (current_char < 0x21) {
      if (!((0x100002600U >> (current_char & 0x3f)) & 1)) {
        break;
      }
      index++;
      current_char = (unsigned char)str[index];
      if (current_char == '\0') {
        return count;
      }
    }
    
    if (current_char == 'I' && (str[index + 1] == '\0' || ((unsigned char)(str[index + 1] & 0xdf) + 0xbf) > 0x19)) {
      count++;
    }
    
    current_char = (unsigned char)str[index];
    while (current_char > 0x3f || !((0x8000400200000001U >> (current_char & 0x3f)) & 1)) {
      index++;
      current_char = (unsigned char)str[index];
      if (current_char == '\0') {
        return count;
      }
    }
    
    index++;
    if (str[index] == '\0') {
      return count;
    }
  }
  
  return count;
} //fixed
