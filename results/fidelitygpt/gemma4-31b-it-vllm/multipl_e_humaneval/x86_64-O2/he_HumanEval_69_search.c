long get_max_frequency(long *data_array, size_t count)
{
  size_t total_size;
  long current_val;
  long frequency;
  void *buffer;
  ulong index;
  long max_freq;
  
  if ((data_array != 0) && (count != 0)) {
    total_size = count * sizeof(long);
    buffer = malloc(total_size);
    if (buffer != (void *)0x0) {
      __memcpy_chk(buffer, data_array, total_size, total_size);
      max_freq = -1;
      qsort(buffer, count, sizeof(long), FUN_00101180);
      index = 0;
      while (index < count) {
        current_val = ((long *)buffer)[index]; //fixed I1
        frequency = 0;
        while (index < count && ((long *)buffer)[index] == current_val) { //fixed I1, I3, I4
          frequency++;
          index++;
        }
        if (current_val >= 1 && frequency > max_freq) { //fixed I3
          max_freq = frequency;
        }
      }
      free(buffer);
      return max_freq;
    }
  }
  return -1;
} //fixed
