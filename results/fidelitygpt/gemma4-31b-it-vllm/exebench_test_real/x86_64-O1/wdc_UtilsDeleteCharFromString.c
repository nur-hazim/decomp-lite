void remove_char(char *str, int len, char target)
{
  int write_idx;
  int read_idx;
  
  if ((str != NULL) && (len > 0)) {
    write_idx = 0;
    for (read_idx = 0; read_idx < len; read_idx++) {
      if (str[read_idx] == '\0') {
        break;
      }
      if (str[read_idx] != target) {
        str[write_idx] = str[read_idx];
        write_idx++;
      }
    }
    str[write_idx] = '\0';
  }
} //fixed
