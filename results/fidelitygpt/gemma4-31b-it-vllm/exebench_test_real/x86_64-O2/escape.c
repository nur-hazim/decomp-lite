void expand_tabs_and_newlines(char *dest, char *src) //fixed
{
  unsigned short tab_replacement; //fixed
  unsigned short newline_replacement; //fixed
  char current_char; //fixed
  int offset; //fixed
  char *src_ptr; //fixed
  
  tab_replacement = DAT_00102002; //fixed
  newline_replacement = DAT_00102000; //fixed
  current_char = *src;
  
  if (current_char != '\0') {
    offset = 0;
    src_ptr = src + 1;
    do {
      while (current_char == '\t') {
        *(unsigned short *)(dest + offset) = tab_replacement; //fixed
        offset = offset + 2;
        current_char = *src_ptr;
        src_ptr = src_ptr + 1;
        if (current_char == '\0') break; //fixed
      }
      
      if (current_char == '\n') {
        *(unsigned short *)(dest + offset) = newline_replacement; //fixed
        offset = offset + 2;
      }
      else {
        *(dest + offset) = current_char; //fixed
        offset = offset + 1;
      }
      current_char = *src_ptr;
      src_ptr = src_ptr + 1;
    } while (current_char != '\0');
    
    dest = dest + offset; //fixed
  }
  *dest = '\0'; //fixed
} //fixed
