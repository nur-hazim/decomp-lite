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
    while (current_char != '\0') { //fixed
      if (current_char == '\t') { //fixed
        *(unsigned short *)(dest + offset) = tab_replacement; //fixed
        offset = offset + 2;
        current_char = *src_ptr++; //fixed
      }
      else if (current_char == '\n') { //fixed
        *(unsigned short *)(dest + offset) = newline_replacement; //fixed
        offset = offset + 2;
        current_char = *src_ptr++; //fixed
      }
      else {
        *(dest + offset) = current_char; //fixed
        offset = offset + 1;
        current_char = *src_ptr++; //fixed
      }
    }
    dest = dest + offset; //fixed
  }
  *dest = '\0'; //fixed
} //fixed
