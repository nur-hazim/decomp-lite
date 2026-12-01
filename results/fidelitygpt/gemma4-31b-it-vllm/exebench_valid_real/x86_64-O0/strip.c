void remove_duplicate_chars(char *str)
{
  int i;
  int j;
  int write_idx;
  int read_idx;
  
  if (str == NULL) {
    return; //fixed
  }
  for (i = 1; str[i] != '\0'; i++) { //fixed
    for (j = 0; j < i; j++) {
      if (str[j] == str[i]) { //fixed
        str[i] = -1; //fixed
        break;
      }
    }
  }
  write_idx = 0;
  read_idx = 0;
  i = 1;
  while (str[i] != '\0' && str[i] != -1) { //fixed
    i++;
  }
  write_idx = i;
  while (str[i] == -1) { //fixed
    i++;
  }
  read_idx = i;
  if (write_idx == 0) {
    return; //fixed
  }
  while (str[read_idx] != '\0') { //fixed
    if (str[read_idx] == -1) { //fixed
      read_idx++;
    }
    else {
      str[write_idx] = str[read_idx]; //fixed
      str[read_idx] = -1; //fixed
      write_idx++;
      read_idx++;
    }
  }
  str[write_idx] = '\0'; //fixed
  return; //fixed
}
