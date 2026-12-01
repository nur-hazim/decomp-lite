void _int2str(char *str, unsigned int num) {
  char num_str[8] = "00000000";
  char exp_str[3] = "00";
  int str_index;
  int i;
  if (num > 0) {
    str_index = 0;
    exp_str[1] = (char)(num % 10) + '0';
    num /= 10;
    exp_str[0] = (char)(num % 10) + '0';
    num /= 10;
    for (i = 2; i < 8; i++) {
      num_str[i] = (char)(num % 10) + '0';
      num /= 10;
      if (num == 0) break;
    }
  }
  str_index = 0;
  for (i = 7; i >= 0; i--) {
    if (num_str[i] != '0') {
      str[str_index++] = num_str[i];
      break;
    }
  }
  for (i = 1; i < 3; i++) {
    if (exp_str[3 - i] != '0') {
      str[str_index++] = exp_str[3 - i];
    } else {
      break;
    }
  }
  str[str_index] = '\0';
}
