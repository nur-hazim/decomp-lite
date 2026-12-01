long count_special_chars(unsigned char *str)
{
  unsigned char current_char;
  long index;
  long count;

  if (str == NULL) {
    return 0;
  }

  index = 0;
  count = 0;
  current_char = str[index];

  while (current_char != 0) {
    if (current_char < 0x21) {
      if ((0x100002600U >> (current_char & 0x3f) & 1) != 0) {
        index++;
      } else {
        goto NEXT_CHAR;
      }
    } else {
      if (current_char == 'I' && (str[index + 1] == 0 || (str[index + 1] & 0xdf) >= 0x40)) {
        count++;
      }
      
      NEXT_CHAR:
      do {
        index++;
        current_char = str[index];
        if (current_char == 0) {
          break;
        }
        if (current_char == '.' || current_char == '?' || current_char == '!') {
          // This triggers the logic to check for control characters/whitespace again
          break; 
        }
      } while (current_char != 0);
    }
    current_char = str[index];
  }
  return count;
} //fixed
