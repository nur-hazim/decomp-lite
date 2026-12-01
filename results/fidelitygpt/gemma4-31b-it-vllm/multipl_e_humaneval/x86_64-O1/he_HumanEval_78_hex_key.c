long count_valid_chars(char *str)
{
  char current_char;
  long count;
  
  if (str == NULL) {
    count = 0;
  }
  else {
    current_char = *str;
    if (current_char == '\0') {
      count = 0;
    }
    else {
      count = 0;
      do {
        str = str + 1;
        if ((unsigned char)(current_char - '2') < 0x13) {
          count = count + (0x5002bUL >> (current_char - '2' & 0x3f) & 1); //fixed
        }
        current_char = *str;
      } while (current_char != '\0');
    }
  }
  return count;
}
