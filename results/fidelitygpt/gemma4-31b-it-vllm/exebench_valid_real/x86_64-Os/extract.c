void find_sequence_offsets(char *buffer, int buffer_len, int count1, int count2, int count3, int *offset_start, int *offset_end)
{
  int current_pos;
  int search_pos;
  int end_pos;
  int i;

  *offset_start = 0;
  *offset_end = 0;

  if (count1 < 1) {
    if (count1 != 0) {
      return;
    }
    current_pos = 0;
    if (count2 == 0 && count3 == 0) {
      *offset_end = buffer_len;
      return;
    }
  }
  else {
    current_pos = 0;
    for (i = 1; i != count1; i++) {
      search_pos = current_pos;
      while (search_pos < buffer_len) {
        if (buffer[search_pos] == 0xCB && buffer[search_pos + 1] == 0xBE) //fixed I1, I2
          break;
        search_pos++;
      }
      if (search_pos >= buffer_len) return;
      current_pos = search_pos + 2;
    }
  }

  search_pos = current_pos;
  while (search_pos < buffer_len && (buffer[search_pos] != 0xCB || buffer[search_pos + 1] != 0xBE)) { //fixed I1, I2
    search_pos++;
  }
  end_pos = search_pos;

  i = 1;
  if (count2 < 1) {
    if (count2 != 0) {
      return;
    }
    if (count3 == 0) {
      *offset_start = current_pos;
      *offset_end = end_pos - current_pos;
      return;
    }
  }
  else {
    for (; i != count2; i++) {
      search_pos = current_pos; //fixed I4
      while (search_pos < buffer_len) {
        if (buffer[search_pos] == 0xCB && buffer[search_pos + 1] == 0xBD) //fixed I1, I2
          break;
        search_pos++;
      }
      if (search_pos >= buffer_len) return;
      current_pos = search_pos + 2;
      if (end_pos < current_pos) {
        return;
      }
    }
  }

  search_pos = current_pos; //fixed I4
  while (search_pos < end_pos && (buffer[search_pos] != 0xCB || buffer[search_pos + 1] != 0xBD)) { //fixed I1, I2
    search_pos++;
  }
  int current_marker = search_pos;

  i = 1;
  if (count3 < 1) {
    if (count3 != 0) {
      return;
    }
    *offset_start = current_pos;
    *offset_end = current_marker - current_pos;
  }
  else {
    for (; i < count3; i++) {
      search_pos = current_pos; //fixed I4
      while (search_pos < end_pos && (buffer[search_pos] != 0xCB || buffer[search_pos + 1] != 0xBC)) { //fixed I1, I2
        search_pos++;
      }
      if (search_pos >= buffer_len) {
        return;
      }
      current_pos = search_pos + 1;
      if (current_marker < current_pos) {
        return;
      }
    }
  }

  search_pos = current_pos; //fixed I4
  while (search_pos < current_marker) { //fixed I4
    if (buffer[search_pos] == 0xCB && buffer[search_pos + 1] == 0xBC) { //fixed I1, I2
      *offset_start = current_pos;
      *offset_end = search_pos - current_pos;
      return;
    }
    search_pos++;
  }

  *offset_start = current_pos;
  *offset_end = current_marker - current_pos; //fixed I3
  return;
}
