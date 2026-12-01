char *FUN_001011a0(char *input_str)
{
  size_t len;
  int start_idx;
  int end_idx;
  int result_len;
  char buffer[136];
  char *result_ptr;
  long stack_canary;

  stack_canary = __stack_chk_guard; //fixed I1, I4
  if (input_str == (char *)0x0) {
    return (char *)0x0; //fixed I5
  }

  start_idx = 0;
  result_len = 0;
  len = strlen(input_str);

  if (len < 1) {
    len = 1;
  }
  else {
    while (start_idx < (int)len) { //fixed I3
      while (start_idx < (int)len && input_str[start_idx] == ' ') {
        start_idx++;
      }
      
      if (start_idx >= (int)len) break;

      end_idx = start_idx;
      while (end_idx < (int)len && input_str[end_idx] != ' ') {
        end_idx++;
      }

      int word_len = end_idx - start_idx;
      if (word_len >= 2) { //fixed I3
        if (result_len > 0) {
          buffer[result_len++] = ' '; //fixed I1, I4
        }
        memcpy(&buffer[result_len], &input_str[start_idx], word_len); //fixed I1, I4
        result_len += word_len;
      }
      start_idx = end_idx;
    }
    len = (size_t)(result_len + 1);
  }

  buffer[result_len] = 0;
  result_ptr = malloc(len); //fixed I4
  if (result_ptr != (void *)0x0) {
    memcpy(result_ptr, buffer, len); //fixed I6
    if (__stack_chk_fail_check(stack_canary)) { //fixed I3
      __stack_chk_fail();
    }
    return result_ptr; //fixed I5
  }

  if (__stack_chk_fail_check(stack_canary)) { //fixed I3
    __stack_chk_fail();
  }
  return (char *)0x0; //fixed I5
} //fixed
