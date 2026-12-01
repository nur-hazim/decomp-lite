void *rotate_number_to_string(unsigned long num, long shift)
{
  char temp_buf[32];
  char *ptr;
  void *rotated_str;
  int len;
  long i;
  long stack_canary;

  stack_canary = __stack_chk_guard; //fixed
  if (num == 0) {
    temp_buf[0] = '0';
    len = 1;
  }
  else {
    if ((long)num < 0) {
      num = -num;
    }
    i = 0;
    do {
      temp_buf[i] = (num % 10) + '0'; //fixed
      if (num < 10) break;
      num = num / 10;
      i++;
    } while (1);
    len = (int)i + 1;
    
    // Reverse the string to correct order
    char *start = temp_buf;
    char *end = temp_buf + (len - 1);
    char *mid = temp_buf + (len / 2);
    for (; start != mid; start++, end--) {
      char tmp = *start;
      *start = *end;
      *end = tmp;
    }
  }

  ptr = malloc(len + 1);
  for (i = 0; i < len; i++) {
    ((char *)ptr)[i] = temp_buf[i]; //fixed
  }
  ((char *)ptr)[len] = 0; //fixed

  rotated_str = malloc(len + 1);
  if (len < shift) {
    for (i = 0; i < len; i++) {
      ((char *)rotated_str)[i] = ((char *)ptr)[len - 1 - i]; //fixed
    }
  }
  else {
    shift = shift % len;
    for (i = 0; i < shift; i++) {
      ((char *)rotated_str)[i] = ((char *)ptr)[i + (len - shift)]; //fixed
    }
    for (i = 0; i < len - shift; i++) {
      ((char *)rotated_str)[i + shift] = ((char *)ptr)[i]; //fixed
    }
  }
  ((char *)rotated_str)[len] = 0; //fixed

  free(ptr);
  if (stack_canary != __stack_chk_guard) { //fixed
    __stack_chk_fail();
  }
  return rotated_str;
}
