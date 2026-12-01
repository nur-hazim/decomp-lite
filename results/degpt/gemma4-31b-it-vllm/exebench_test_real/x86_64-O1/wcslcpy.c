void copy_int_array(long dest, long src, ulong max_len)
{
  long index = 0;
  int current_val;

  // Check if the maximum length is at least 2
  if (max_len >= 2) {
    // Copy elements from source (param_2) to destination (param_1) 
    // until a null terminator (0) is found or max length is reached
    while (index < (long)(max_len - 1)) {
      current_val = *(int *)(src + index * 4);
      if (current_val == 0) break;
      *(int *)(dest + index * 4) = current_val;
      index++;
    }
  }

  // Null-terminate the destination array
  *(int *)(dest + index * 4) = 0;

  // Advance the index 'i' to the end of the source array (param_2)
  while ((current_val = *(int *)(src + index * 4)) != 0) {
    index++;
  }
}
