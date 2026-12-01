void find_min_value_and_fill_buffer(long **data_table, int table_size, unsigned long buffer_size)
{
  long min_val;
  unsigned long i;
  long j;
  void *buffer;
  int offset_x;
  int offset_y;
  long current_val;
  int search_idx;
  long *current_row;
  int found_idx;
  unsigned long initial_found_idx;
  long stack_canary;
  int search_offsets[8] = {-1, 1, 0, 0, 0, 0, -1, 1};

  stack_canary = __stack_chk_guard; //fixed I1, I6
  if (table_size < 1) {
    found_idx = -1;
    search_idx = -1;
  }
  else {
    search_idx = 0;
    initial_found_idx = 0xffffffff; //fixed I2
    current_row = data_table;
    do {
      j = 0;
      do {
        if (current_row[0][j] == 1) { //fixed I1
          initial_found_idx = j;
          found_idx = (int)j;
          if (search_idx != -1) goto LAB_001011bb; //fixed I3
          break;
        }
        j = j + 1;
      } while (j != table_size);
      found_idx = (int)initial_found_idx;
      search_idx = search_idx + 1;
      current_row = current_row + 2; //fixed I1
    } while (search_idx != table_size);
    search_idx = -1;
  }

LAB_001011bb:
  min_val = -1; //fixed I4
  j = 0;
  do {
    offset_x = search_idx + search_offsets[j / 4]; //fixed I1, I4
    offset_y = search_offsets[(j / 4) + 1] + found_idx; //fixed I1, I4
    
    if (offset_x > -1 && offset_x < table_size && offset_y > -1 && offset_y < table_size) {
      current_val = data_table[offset_x * 2][offset_y]; //fixed I1
      if (min_val == -1 || current_val < min_val) {
        min_val = current_val; //fixed I4
      }
    }
    j = j + 4;
  } while (j != 16);

  buffer = malloc(buffer_size * 8);
  if (buffer != NULL && buffer_size > 0) {
    i = 0; //fixed I4
    do {
      if ((i & 1) == 0) {
        ((long *)buffer)[i] = 1; //fixed I1
      }
      else {
        ((long *)buffer)[i] = min_val; //fixed I1
      }
      i = i + 1; //fixed I4
    } while (i != buffer_size);
  }

  if (stack_canary != __stack_chk_guard) { //fixed I6
    __stack_chk_fail();
  }
  return;
}
