void *rotate_number_to_string(unsigned long num, long shift)
{
  char temp_buf[40];
  int len;
  char *str_num;
  char *rotated_str;
  unsigned long abs_num;
  int i;

  abs_num = (num > 0) ? num : -num;
  len = 0;

  if (abs_num == 0) {
    len = 1;
    temp_buf[0] = '0';
  }
  else {
    while (abs_num != 0) {
      temp_buf[len++] = (abs_num % 10) + '0';
      abs_num /= 10;
    }
    for (i = 0; i < len / 2; i++) {
      char tmp = temp_buf[i];
      temp_buf[i] = temp_buf[len - 1 - i];
      temp_buf[len - 1 - i] = tmp;
    }
  }

  str_num = malloc(len + 1);
  for (i = 0; i < len; i++) {
    str_num[i] = temp_buf[i];
  }
  str_num[len] = '\0';

  rotated_str = malloc(len + 1);
  if (len < shift) {
    for (i = 0; i < len; i++) {
      rotated_str[i] = str_num[len - 1 - i];
    }
    rotated_str[len] = '\0';
  }
  else {
    int offset = (int)(shift % len);
    for (i = 0; i < offset; i++) {
      rotated_str[i] = str_num[i + (len - offset)];
    }
    for (i = 0; i < len - offset; i++) {
      rotated_str[i + offset] = str_num[i];
    }
    rotated_str[len] = '\0';
  }

  free(str_num);
  return rotated_str;
}
