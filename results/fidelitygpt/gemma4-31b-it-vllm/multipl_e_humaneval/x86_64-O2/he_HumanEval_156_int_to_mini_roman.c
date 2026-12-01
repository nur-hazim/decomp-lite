void* FUN_00101160(long length)
{
  char buffer[24];
  long stack_canary;
  long current_idx = 0;
  long total_written = 0;
  char *src_str;
  long entry_size;
  void *result_ptr;

  stack_canary = *(long *)(in_FS_OFFSET + 0x28);
  
  while (current_idx < 0xd) {
    entry_size = (long)DAT_00102000[current_idx];
    if (entry_size <= length) {
      src_str = PTR_DAT_00103da0[current_idx];
      if (src_str[0] == '\0') {
        while (length >= entry_size) {
          length -= entry_size;
        }
      }
      else {
        while (length >= entry_size) {
          int i = 0;
          while (src_str[i] != '\0') {
            buffer[total_written++] = src_str[i++];
          }
          length -= entry_size;
        }
      }
    }
    current_idx++;
  }

  buffer[total_written] = '\0';
  result_ptr = malloc(total_written + 1);
  if (result_ptr != NULL) {
    __memcpy_chk(result_ptr, buffer, total_written + 1, total_written + 1);
  }

  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  
  return result_ptr;
} //fixed
