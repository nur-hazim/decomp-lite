void remove_duplicate_chars(char *str)
{
  int i;
  int j;
  int k;

  if (str == NULL) {
    return;
  }

  i = 1;
  while (str[i] != '\0') {
    k = 0;
    while (k < i) {
      if (str[k] == str[i]) {
        str[i] = -1;
        break;
      }
      k++;
    }
    i++;
  }

  i = 1;
  while (str[i] != '\0') {
    if (str[i] == -1) {
      j = i;
      while (str[j] != '\0') {
        if (str[j] != -1) {
          return;
        }
        j++;
      }
      j = i;
      while (str[j] == -1) {
        j++;
      }
      
      int write_pos = i;
      int read_pos = j;
      while (str[read_pos] != '\0') {
        if (str[read_pos] != -1) {
          str[write_pos++] = str[read_pos];
          str[read_pos] = -1;
        }
        read_pos++;
      }
      str[write_pos] = '\0';
      return;
    }
    i++;
  }
} //fixed
