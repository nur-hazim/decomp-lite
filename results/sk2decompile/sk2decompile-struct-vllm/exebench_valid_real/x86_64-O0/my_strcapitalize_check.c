void _check_char(char *str, int i, int *flag) {
  if (str[i] >= 'a' && str[i] <= 'z') {
    if (*flag == 1) {
      str[i] -= 32;
      *flag = 0;
    }
  } else if (str[i] >= '0' && str[i] <= '9') {
    *flag = 0;
  } else if (str[i] >= 'A' && str[i] <= 'Z') {
  } else {
    *flag = 1;
  }
}
