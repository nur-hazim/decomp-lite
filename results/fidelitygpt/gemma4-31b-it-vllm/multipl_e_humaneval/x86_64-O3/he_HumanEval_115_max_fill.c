long count_occurrences(long **data_array, long num_elements, long threshold)
{
  long total_count;
  long *current_entry;
  ulong entry_size;
  int *entry_data;
  ulong index;
  long match_count;
  long temp_count;
  long *end_ptr;

  if (num_elements == 0) {
    return 0;
  }

  total_count = 0;
  end_ptr = data_array + num_elements * 2;
  current_entry = data_array;

  do {
    entry_size = current_entry[1];
    entry_data = (int *)*current_entry;

    if (entry_size != 0) {
      match_count = 0;
      if (entry_size < 2) {
        index = 0;
        if (entry_data[index * 2] == 1) {
          match_count++;
        }
        if ((index + 1 < entry_size) && (entry_data[(index + 1) * 2] == 1)) {
          match_count++;
        }
      }
      else {
        temp_count = 0;
        int *ptr = entry_data;
        do {
          if (ptr[0] == _DAT_00102000) temp_count++;
          if (ptr[1] == _UNK_00102004) temp_count++;
          if (ptr[2] == _UNK_00102008) temp_count++;
          if (ptr[3] == _UNK_0010200c) temp_count++;
          ptr = ptr + 4;
        } while (ptr != entry_data + (entry_size >> 1) * 4);
        
        match_count = temp_count;
        if ((entry_size & 1) != 0) {
          index = entry_size & ~1;
          if (entry_data[index * 2] == 1) {
            match_count++;
          }
          if ((index + 1 < entry_size) && (entry_data[(index + 1) * 2] == 1)) {
            match_count++;
          }
        }
      }

      if (match_count > 0) {
        total_count = total_count + (match_count - 1 + threshold) / threshold;
      }
    }
    current_entry = current_entry + 2;
    if (current_entry == end_ptr) {
      return total_count;
    }
  } while (true);
} //fixed
