void parse_delimited_sections(long buffer, int buffer_size, int delim1_count, int delim2_count, int delim3_count, int *out_offset, int *out_length)
{
  int current_pos = 0;
  int section1_end = 0;
  int section2_end = 0;
  char *ptr;

  // Initialize output parameters to 0
  *out_offset = 0;
  *out_length = 0;

  // Validate and process first delimiter sequence (0xCB 0xBE / -0x35 -0x42)
  if (delim1_count < 0) return;
  if (delim1_count == 0) {
    if (delim2_count == 0 && delim3_count == 0) {
      *out_length = buffer_size;
      return;
    }
  } else if (delim1_count >= 2) {
    int count = 1;
    do {
      if (buffer_size <= current_pos) return;
      long search_pos = (long)current_pos;
      // Search for the specific 2-byte sequence
      while (search_pos < buffer_size && ((*(char *)(buffer + search_pos) != -0x35) || (*(char *)(buffer + 1 + search_pos) != -0x42))) {
        search_pos++;
      }
      if (buffer_size <= (int)search_pos || (*(char *)(buffer + search_pos) != -0x35) || (*(char *)(buffer + 1 + search_pos) != -0x42)) return;
      current_pos = (int)search_pos + 2;
      count++;
    } while (delim1_count != count);
  }

  // Find the end boundary for the first section
  section1_end = current_pos;
  if (current_pos < buffer_size) {
    ptr = (char *)(buffer + 1 + (long)current_pos);
    int temp = current_pos;
    do {
      if ((ptr[-1] == -0x35) && (*ptr == -0x42)) {
        section1_end = temp;
        break;
      }
      temp++;
      ptr++;
      section1_end = buffer_size;
    } while (buffer_size != temp);
  }

  // Validate and process second delimiter sequence (0xCB 0xBD / -0x35 -0x43)
  if (delim2_count < 0) return;
  if (delim2_count == 0) {
    if (delim3_count == 0) {
      *out_offset = current_pos;
      *out_length = section1_end - current_pos;
      return;
    }
  } else if (delim2_count > 1) {
    int count = 1;
    do {
      if (buffer_size <= current_pos) return;
      long search_pos = (long)current_pos;
      // Search for the second specific 2-byte sequence
      while (search_pos < buffer_size && ((*(char *)(buffer + search_pos) != -0x35) || (*(char *)(buffer + 1 + search_pos) != -0x43))) {
        search_pos++;
      }
      if (buffer_size <= (int)search_pos || (*(char *)(buffer + search_pos) != -0x35) || (*(char *)(buffer + 1 + search_pos) != -0x43)) return;
      current_pos = (int)search_pos + 2;
      if (section1_end < current_pos) return;
      count++;
    } while (delim2_count != count);
  }

  // Find the end boundary for the second section
  section2_end = current_pos;
  if (current_pos < section1_end) {
    ptr = (char *)(buffer + 1 + (long)current_pos);
    int temp = current_pos;
    do {
      if ((ptr[-1] == -0x35) && (*ptr == -0x43)) {
        section2_end = temp;
        break;
      }
      temp++;
      ptr++;
      section2_end = section1_end;
    } while (temp != section1_end);
  }

  // Validate and process third delimiter sequence (0xCB 0xBC / -0x35 -0x44)
  if (delim3_count < 0) return;
  if (delim3_count == 0) {
    *out_offset = current_pos;
    *out_length = section2_end - current_pos;
  } else if (delim3_count > 1) {
    int count = 1;
    do {
      int found_pos = current_pos;
      if (current_pos < section1_end) {
        ptr = (char *)(buffer + 1 + (long)current_pos);
        do {
          if ((ptr[-1] == -0x35) && (*ptr == -0x44)) {
            found_pos = current_pos;
            break;
          }
          current_pos++;
          ptr++;
          found_pos = section1_end;
        } while (current_pos != section1_end);
      }
      if (buffer_size <= found_pos) return;
      current_pos = found_pos + 1;
      if (section2_end < current_pos) return;
      count++;
    } while (delim3_count != count);
  }

  // Final boundary check and output assignment
  if (current_pos < section2_end) {
    ptr = (char *)(buffer + 1 + (long)current_pos);
    int temp = current_pos;
    do {
      if ((ptr[-1] == -0x35) && (*ptr == -0x44)) {
        if (temp < section2_end) {
          *out_offset = current_pos;
          *out_length = temp - current_pos;
          return;
        }
        break;
      }
      temp++;
      ptr++;
    } while (temp != section2_end);
  }

  // Default output if no final delimiter found within range
  *out_offset = current_pos;
  *out_length = section2_end - current_pos;
}
