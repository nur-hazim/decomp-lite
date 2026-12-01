void find_sequence_offsets(char *buffer, int buffer_len, int count1, int count2, int count3, int *out_start, int *out_len)
{
  int current_pos;
  int end_pos;
  int found_count;
  int i;
  char *ptr;

  *out_start = 0;
  *out_len = 0;

  if (count1 < 1) {
    if (count1 < 0) {
      return;
    }
    current_pos = 0;
    if (count2 == 0 && count3 == 0) {
      *out_len = buffer_len;
      return;
    }
  }
  else if (count1 < 2) {
    current_pos = 0;
  }
  else {
    found_count = 1;
    current_pos = 0;
    do {
      if (buffer_len <= current_pos) {
        return;
      }
      i = current_pos;
      while (buffer[i] != 0xCB || buffer[i + 1] != 0xBE) { //fixed I1, I2
        i = i + 1;
        if (buffer_len <= i) {
          return;
        }
      }
      if (buffer_len <= i) {
        return;
      }
      current_pos = i + 2;
      found_count = found_count + 1;
    } while (count1 != found_count);
  }

  end_pos = current_pos;
  if (current_pos < buffer_len) {
    ptr = &buffer[current_pos]; //fixed I1
    i = current_pos;
    do {
      if (ptr[-1] == 0xCB && *ptr == 0xBE) break; //fixed I1
      i = i + 1;
      ptr = ptr + 1;
      end_pos = buffer_len; //fixed I4
    } while (buffer_len != i);
  }

  if (count2 < 1) {
    if (count2 < 0) {
      return;
    }
    if (count3 == 0) {
      *out_start = current_pos;
      *out_len = end_pos - current_pos;
      return;
    }
  }
  else if (1 < count2) {
    found_count = 1;
    do {
      if (buffer_len <= current_pos) {
        return;
      }
      i = current_pos;
      while (buffer[i] != 0xCB || buffer[i + 1] != 0xCD) { //fixed I1, I2
        i = i + 1;
        if (buffer_len <= i) {
          return;
        }
      }
      if (buffer_len <= i) {
        return;
      }
      current_pos = i + 2;
      if (end_pos < current_pos) {
        return;
      }
      found_count = found_count + 1;
    } while (count2 != found_count);
  }

  i = current_pos; //fixed I4
  if (current_pos < end_pos) {
    ptr = &buffer[current_pos]; //fixed I1
    int j = current_pos;
    do {
      if (ptr[-1] == 0xCB && *ptr == 0xCD) { //fixed I1
        i = j;
        break;
      }
      j = j + 1;
      ptr = ptr + 1;
      i = end_pos;
    } while (j != end_pos);
  }

  if (count3 < 1) {
    if (count3 < 0) {
      return;
    }
    *out_start = current_pos; //fixed I1
    *out_len = i - current_pos; //fixed I1
  }
  else if (1 < count3) {
    found_count = 1;
    do {
      int temp_pos = current_pos; //fixed I4
      if (current_pos < end_pos) {
        ptr = &buffer[current_pos]; //fixed I1
        do {
          if (ptr[-1] == 0xCB && *ptr == 0xCC) { //fixed I1, I2
            temp_pos = current_pos;
            break;
          }
          current_pos = current_pos + 1;
          ptr = ptr + 1;
          temp_pos = end_pos; //fixed I4
        } while (current_pos != end_pos);
      }
      if (buffer_len <= temp_pos) {
        return;
      }
      current_pos = temp_pos + 1;
      if (i < current_pos) {
        return;
      }
      found_count = found_count + 1;
    } while (count3 != found_count);
  }

  if (current_pos < i) {
    ptr = &buffer[current_pos]; //fixed I1
    int j = current_pos;
    do {
      if (ptr[-1] == 0xCB && *ptr == 0xCC) { //fixed I1
        if (j < i) {
          *out_start = current_pos;
          *out_len = j - current_pos;
          return;
        }
        break;
      }
      j = j + 1;
      ptr = ptr + 1;
    } while (j != i);
  }

  *out_start = current_pos;
  *out_len = i - current_pos;
  return;
}
