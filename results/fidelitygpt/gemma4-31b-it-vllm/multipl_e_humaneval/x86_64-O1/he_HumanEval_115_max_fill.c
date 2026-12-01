long count_total_pages(long **data_pairs, long num_pairs, long page_size)
{
  long *current_pair;
  long *buffer_start;
  long *buffer_end;
  long match_count;
  long total_pages;
  long i;

  if (num_pairs == 0) {
    total_pages = 0;
  }
  else {
    total_pages = 0;
    for (i = 0; i < num_pairs; i++) {
      current_pair = data_pairs[i];
      buffer_start = current_pair[0];
      long buffer_len = current_pair[1];

      if (buffer_len != 0) {
        buffer_end = buffer_start + buffer_len;
        match_count = 0;
        while (buffer_start != buffer_end) {
          if (*buffer_start == 1) {
            match_count++;
          }
          buffer_start++;
        }
        if (match_count > 0) {
          total_pages = total_pages + (match_count + page_size - 1) / page_size;
        }
      }
    }
  }
  return total_pages;
} //fixed
