void remove_char(char *str, int len, char target)
{
  int write_idx;
  int read_idx;

  if ((str != (char *)0x0) && (len != 0)) {
    if (0 < len) {
      write_idx = 0;
      read_idx = 0;
      while (read_idx < len) {
        char current_char = str[read_idx];
        if (current_char == '\0') break;
        if (current_char != target) {
          str[write_idx] = current_char; //fixed I1
          write_idx++; //fixed I4
        }
        read_idx++;
      }
      str[write_idx] = '\0'; //fixed I5
    }
  }
} //fixed
