void find_sequence_offsets(const char *buffer, int buffer_len, int count1, int count2, int count3, int *start_offset, int *length)
{
  int i;
  int j;
  int k;
  int current_pos;
  int end_pos;
  int search_limit;

  *start_offset = 0;
  *length = 0;

  search_limit = count1;
  if (count1 < 1) {
    if (count1 < 0) {
      return;
    }
    if ((count2 == 0) && (count3 == 0)) {
      *length = buffer_len;
      return;
    }
    search_limit = 1;
  }

  current_pos = 0;
  for (i = 1; i < search_limit; i++) {
    while (current_pos < buffer_len && (buffer[current_pos] != '%' || buffer[current_pos + 1] != 'B')) { //fixed
      current_pos++;
    }
    if (buffer_len <= current_pos) {
      return;
    }
    current_pos += 2;
  }

  end_pos = current_pos;
  while (end_pos < buffer_len && (buffer[end_pos] != '%' || buffer[end_pos + 1] != 'B')) { //fixed
    end_pos++;
  }

  search_limit = count2;
  if (count2 < 1) {
    if (count2 < 0) {
      return;
    }
    if (count3 == 0) {
      *start_offset = current_pos;
      *length = end_pos - current_pos;
      return;
    }
    search_limit = 1;
  }

  for (i = 1; ; i++) {
    if (search_limit <= i) {
      j = current_pos;
      while (j < end_pos && (buffer[j] != '%' || buffer[j + 1] != 'C')) { //fixed
        j++;
      }
      if (count3 < 1) {
        if (count3 < 0) {
          return;
        }
        *start_offset = current_pos;
        *length = j - current_pos;
      }
      for (k = 1; ; k++) {
        if (count3 <= k) {
          int temp_pos = current_pos;
          while (temp_pos < j && (buffer[temp_pos] != '%' || buffer[temp_pos + 1] != 'D')) { //fixed
            temp_pos++;
          }
          if (temp_pos < j) {
            *start_offset = current_pos;
            *length = temp_pos - current_pos;
          } else {
            *start_offset = current_pos;
            *length = j - current_pos;
          }
          return;
        }
        while (current_pos < end_pos && (buffer[current_pos] != '%' || buffer[current_pos + 1] != 'D')) { //fixed
          current_pos++;
        }
        if (buffer_len <= current_pos) break;
        current_pos++;
        if (j < current_pos) {
          return;
        }
      }
      return;
    }
    while (current_pos < buffer_len && (buffer[current_pos] != '%' || buffer[current_pos + 1] != 'C')) { //fixed
      current_pos++;
    }
    if (buffer_len <= current_pos) break;
    current_pos += 2;
    if (end_pos < current_pos) {
      return;
    }
  }
} //fixed
