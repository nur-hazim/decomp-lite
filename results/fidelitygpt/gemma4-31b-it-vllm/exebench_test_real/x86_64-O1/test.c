int check_and_mark_chars(char *str1, char *str2)
{
  char current_char;
  char search_char;
  char *ptr2;
  
  search_char = *str1;
  if (search_char == '\0') {
    return 1;
  }
  do {
    str1++;
    ptr2 = str2;
    current_char = *ptr2;
    if (current_char == '\0') {
      return 0;
    }
    while (current_char != search_char) {
      ptr2++; //fixed
      current_char = *ptr2; //fixed
      if (current_char == '\0') {
        return 0;
      }
    }
    *ptr2 = '+';
    search_char = *str1;
  } while (search_char != '\0');
  return 1;
}
