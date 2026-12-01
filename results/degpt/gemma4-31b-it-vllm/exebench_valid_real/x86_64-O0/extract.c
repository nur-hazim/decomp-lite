void find_nested_delimiter_range(long buffer, int buffer_size, int occurrence_index, int nested_level1_index, int nested_level2_index, int *out_offset, int *out_length)
{
  int idx_occ, idx_lvl1, unused_idx;
  int range_start = 0;
  int range_end;

  // Initialize output parameters to 0
  *out_offset = 0;
  *out_length = 0;

  // Validate and normalize param_3 (occurrence count)
  if (occurrence_index < 0) return;
  if (occurrence_index < 1) {
    if (nested_level1_index == 0 && nested_level2_index == 0) {
      *out_length = buffer_size;
      return;
    }
    occurrence_index = 1;
  }

  // Locate the Nth occurrence of the delimiter sequence 0xCB 0xBE (-0x35, -0x42)
  for (idx_occ = 1; idx_occ < occurrence_index; idx_occ++) {
    while (range_start < buffer_size && ((*(char *)(buffer + range_start) != -0x35 || *(char *)(buffer + range_start + 1) != -0x42))) {
      range_start++;
    }
    if (range_start >= buffer_size) return;
    range_start += 2;
  }

  // Find the end boundary by searching for the next 0xCB 0xBE sequence
  range_end = range_start;
  while (range_end < buffer_size && ((*(char *)(buffer + range_end) != -0x35 || *(char *)(buffer + range_end + 1) != -0x42))) {
    range_end++;
  }

  // Validate and normalize param_4 (nested level 1 count)
  if (nested_level1_index < 0) return;
  if (nested_level1_index < 1) {
    if (nested_level2_index == 0) {
      *out_offset = range_start;
      *out_length = range_end - range_start;
      return;
    }
    nested_level1_index = 1;
  }

  // Search for the Nth occurrence of the delimiter sequence 0xCB 0xBD (-0x35, -0x43)
  for (idx_occ = 1; idx_occ <= nested_level1_index; idx_occ++) {
    int inner_end = range_start;
    while (inner_end < range_end && ((*(char *)(buffer + inner_end) != -0x35 || *(char *)(buffer + inner_end + 1) != -0x43))) {
      inner_end++;
    }

    // Handle case where nested level 2 is not requested
    if (nested_level2_index < 0) return;
    if (nested_level2_index < 1) {
      *out_offset = range_start;
      *out_length = inner_end - range_start;
    }

    // Search for the Nth occurrence of the delimiter sequence 0xCB 0xBC (-0x35, -0x44)
    for (idx_lvl1 = 1; idx_lvl1 <= nested_level2_index; idx_lvl1++) {
      int final_end = range_start;
      while (final_end < inner_end && ((*(char *)(buffer + final_end) != -0x35 || *(char *)(buffer + final_end + 1) != -0x44))) {
        final_end++;
      }

      // Set final offset and length based on the found sequence
      *out_offset = range_start;
      *out_length = (final_end < inner_end) ? (final_end - range_start) : (inner_end - range_start);
      return;

      // Unreachable code block
      while (range_start < range_end && ((*(char *)(buffer + range_start) != -0x35 || *(char *)(buffer + range_start + 1) != -0x44))) {
        range_start++;
      }
      if (range_start >= buffer_size) break;
      range_start++;
      if (range_start > inner_end) return;
    }
    return;

    // Unreachable code block
    while (range_start < buffer_size && ((*(char *)(buffer + range_start) != -0x35 || *(char *)(buffer + range_start + 1) != -0x43))) {
      range_start++;
    }
    if (range_start >= buffer_size) break;
    range_start += 2;
    if (range_start > range_end) return;
  }
}
