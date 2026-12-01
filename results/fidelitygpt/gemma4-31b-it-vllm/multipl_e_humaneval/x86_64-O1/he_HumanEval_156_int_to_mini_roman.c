void *FUN_00101159(long param_1)
{
  char *current_str;
  int i;
  long current_len;
  size_t total_len;
  char buffer[24];
  void *result_ptr;
  long stack_canary;

  stack_canary = __stack_chk_guard;
  total_len = 0;
  
  for (i = 0; i < 13; i++) {
    long segment_len = DAT_00102000[i];
    if (segment_len <= param_1) {
      current_str = PTR_DAT_00103da0[i];
      while (current_str && *current_str != '\0') {
        while (*current_str != '\0') {
          buffer[total_len++] = *current_str++;
        }
        param_1 -= segment_len;
      }
    }
  }
  
  buffer[total_len] = '\0';
  result_ptr = malloc(total_len + 1);
  if (result_ptr != NULL) {
    __memcpy_chk(result_ptr, buffer, total_len + 1, total_len + 1);
  }

  if (stack_canary != __stack_chk_guard) {
    __stack_chk_fail();
  }
  
  return result_ptr;
} //fixed
