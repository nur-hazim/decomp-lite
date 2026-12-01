void* FUN_00101160(long length)
{
  char buffer[24];
  char *current_str;
  int str_idx;
  int char_idx;
  long current_len;
  size_t total_size;
  void *result_ptr;
  long stack_canary;

  str_idx = 0;
  char_idx = 0;
  stack_canary = *(long *)(in_FS_OFFSET + 0x28);

  do {
    current_len = (long)DAT_00102000[str_idx];
    if (current_len <= length) {
      current_str = PTR_DAT_00103da0[str_idx];
      if (current_str[0] == '\0') {
        while (length >= current_len) {
          length -= current_len;
        }
      }
      else {
        while (length >= current_len) {
          for (int i = 0; current_str[i] != '\0'; i++) {
            buffer[char_idx++] = current_str[i];
          }
          length -= current_len;
        }
      }
    }
    str_idx++;
    if (str_idx == 0xd) {
      total_size = (size_t)(char_idx + 1);
      buffer[char_idx] = '\0';
      result_ptr = malloc(total_size);
      if (result_ptr != NULL) {
        __memcpy_chk(result_ptr, buffer, total_size, total_size);
      }
      if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) {
        __stack_chk_fail();
      }
      return result_ptr;
    }
  } while (true); //fixed
}
