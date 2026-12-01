void find_delimiter_range(long buffer, int buffer_size, int delim1_count, int delim2_count, int delim3_count, int *out_start, int *out_len)
{
  int current_pos = 0;
  int end_pos;
  long search_idx;

  // Initialize output parameters to 0
  *out_start = 0;
  *out_len = 0;

  // Validate and process the first delimiter sequence (param_3 occurrences of 0x35 0x42)
  if (delim1_count < 0) return;
  if (delim1_count == 0) {
    if (delim2_count == 0 && delim3_count == 0) {
      *out_len = buffer_size;
      return;
    }
  } else {
    // Search for the Nth occurrence of the first delimiter
    for (end_pos = 1; end_pos != delim1_count; end_pos++) {
      search_idx = (long)current_pos;
      while (buffer_size > (int)search_idx) {
        if ((*(char *)(buffer + search_idx) == -0x35) && (*(char *)(buffer + 1 + search_idx) == -0x42))
          break;
        search_idx++;
      }
      if (buffer_size <= (int)search_idx) return;
      current_pos = (int)search_idx + 2;
    }
  }

  // Advance to the end of the first delimiter sequence
  for (search_idx = (long)current_pos; (end_pos = (int)search_idx, end_pos < buffer_size && ((*(char *)(buffer + search_idx) != -0x35 || (*(char *)(buffer + 1 + search_idx) != -0x42)))); search_idx++) {}

  // Validate and process the second delimiter sequence (param_4 occurrences of 0x35 0x43)
  int delim2_idx = 1;
  if (delim2_count < 0) return;
  if (delim2_count == 0) {
    if (delim3_count == 0) {
      *out_start = current_pos;
      *out_len = end_pos - current_pos;
      return;
    }
  } else {
    // Search for the Nth occurrence of the second delimiter
    for (; delim2_idx != delim2_count; delim2_idx++) {
      search_idx = (long)current_pos;
      while (buffer_size > (int)search_idx) {
        if ((*(char *)(buffer + search_idx) == -0x35) && (*(char *)(buffer + 1 + search_idx) == -0x43))
          break;
        search_idx++;
      }
      if (buffer_size <= (int)search_idx) return;
      current_pos = (int)search_idx + 2;
      if (end_pos < current_pos) return;
    }
  }

  // Advance to the end of the second delimiter sequence
  for (search_idx = (long)current_pos; (delim2_idx = (int)search_idx, delim2_idx < end_pos && ((*(char *)(buffer + search_idx) != -0x35 || (*(char *)(buffer + 1 + search_idx) != -0x43)))); search_idx++) {}

  // Validate and process the third delimiter sequence (param_5 occurrences of 0x35 0x44)
  int delim3_idx = 1;
  if (delim3_count < 0) return;
  if (delim3_count == 0) {
    *out_start = current_pos;
    *out_len = delim2_idx - current_pos;
    return;
  } else {
    // Search for the Nth occurrence of the third delimiter
    for (; delim3_idx < delim3_count; delim3_idx++) {
      for (search_idx = (long)current_pos; (current_pos = (int)search_idx, current_pos < end_pos && ((*(char *)(buffer + search_idx) != -0x35 || (*(char *)(buffer + 1 + search_idx) != -0x44)))); search_idx++) {}
      if (buffer_size <= current_pos) return;
      current_pos++;
      if (delim2_idx < current_pos) return;
    }
  }

  // Final search for the closing delimiter to determine the range
  for (search_idx = (long)current_pos; end_pos = (int)search_idx, end_pos < delim2_idx; search_idx++) {
    if ((*(char *)(buffer + search_idx) == -0x35) && (*(char *)(buffer + 1 + search_idx) == -0x44)) {
      *out_start = current_pos;
      *out_len = end_pos - current_pos;
      return;
    }
  }

  // Default return values if final delimiter not found
  *out_start = current_pos;
  *out_len = delim2_idx - current_pos;
}
