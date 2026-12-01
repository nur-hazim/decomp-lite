void clear_memory_range(long *base_ptr, long count)
{
  if (count != 0) {
    long *end_ptr = base_ptr + count;
    long *current_ptr = base_ptr;
    do {
      current_ptr++;
    } while (current_ptr != end_ptr);
    do {
      base_ptr++;
    } while (base_ptr != end_ptr);
  }
} //fixed
