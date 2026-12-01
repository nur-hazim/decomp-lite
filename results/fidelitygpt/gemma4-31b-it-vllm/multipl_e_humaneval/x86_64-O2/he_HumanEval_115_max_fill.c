long calculate_total_pages(long *data_entries, long num_entries, long page_size)

{
  long *end_ptr;
  long *current_entry;
  long *list_start;
  long *list_end;
  long count;
  long total_pages;
  long value;

  if (num_entries != 0) {
    total_pages = 0;
    end_ptr = data_entries + num_entries * 2;
    do {
      current_entry = (long *)data_entries[0];
      if (data_entries[1] != 0) {
        list_start = current_entry;
        list_end = current_entry + data_entries[1];
        count = 0;
        do {
          value = *list_start;
          list_start = list_start + 1;
          count = count + (unsigned long)(value == 1);
        } while (list_start != list_end);
        if (0 < count) {
          total_pages = total_pages + (count + -1 + page_size) / page_size;
        }
      }
      data_entries = data_entries + 2;
    } while (data_entries != end_ptr);
    return total_pages;
  }
  return 0;
} //fixed
