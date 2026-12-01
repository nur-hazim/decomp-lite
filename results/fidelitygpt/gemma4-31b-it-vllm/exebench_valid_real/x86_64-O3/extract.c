void find_sequence_offsets(const char *buffer, int length, int count1, int count2, int count3, int *out_start, int *out_len)
{
  int current_pos;
  int end_pos;
  int found_count;
  int search_pos;
  const char *ptr;

  *out_start = 0;
  *out_len = 0;

  if (count1 < 1) {
    if (count1 != 0) {
      return;
    }
    if (count2 == 0 && count3 == 0) {
      *out_len = length;
      return;
    }
    current_pos = 0;
    if (0 < length) {
      goto SEARCH_SEQ1;
    }
    if (count2 < 1) {
      goto CHECK_COUNT2_ZERO;
    }
    if (count2 != 1) {
      return;
    }
    end_pos = 0;
    found_count = 0;
    goto CHECK_COUNT3;
  } else {
    if (count1 == 1) {
      current_pos = 0;
      if (0 < length) {
        goto SEARCH_SEQ1;
      }
      if (0 < count2) {
        if (count2 != 1) {
          return;
        }
        end_pos = 0;
        found_count = 0;
        goto CHECK_COUNT3;
      }
      goto CHECK_COUNT2_ZERO;
    } else {
      found_count = 1;
      current_pos = 0;
      do {
        if (length <= current_pos) {
          return;
        }
        search_pos = current_pos;
        while (buffer[search_pos] != '%' || buffer[search_pos + 1] != 'B') { //fixed I1, I2
          search_pos++;
          if (length <= search_pos) {
            return;
          }
        }
        found_count++;
        current_pos = search_pos + 2;
      } while (count1 != found_count);

      if (current_pos < length) {
        goto SEARCH_SEQ1;
      }
      end_pos = current_pos;
      if (0 < count2) {
        found_count = current_pos;
        if (count2 == 1) {
          goto CHECK_COUNT3;
        }
        found_count = 1;
        do {
          if (length <= current_pos) {
            return;
          }
          search_pos = current_pos;
          while (buffer[search_pos] != '%' || buffer[search_pos + 1] != 'C') { //fixed I1, I2
            search_pos++;
            if (length <= search_pos) {
              return;
            }
          }
          current_pos = search_pos + 2;
          if (end_pos < current_pos) {
            return;
          }
          found_count++;
        } while (count2 != found_count);
        goto SEARCH_SEQ2;
      }
      if (count2 != 0) {
        return;
      }
      if (count3 == 0) {
        *out_start = current_pos;
        *out_len = end_pos - current_pos;
        return;
      }
      if (current_pos < end_pos) {
        goto SEARCH_SEQ2;
      }
    }
    if (count3 < 1) {
      return;
    }
    if (count3 == 1) {
      goto FINAL_RESULT;
    }
    found_count = 1;
    do {
      if (current_pos < end_pos) {
        ptr = &buffer[current_pos + 1];
        do {
          if (ptr[-1] == '%' && *ptr == 'D') break; //fixed I1, I2
          current_pos++;
          ptr++;
        } while (end_pos != current_pos);
      }
      if (length <= current_pos) {
        return;
      }
      current_pos++;
      found_count++;
    } while (count3 != found_count);
  }

  if (current_pos < found_count) {
    ptr = &buffer[current_pos + 1];
    end_pos = current_pos;
    do {
      if (ptr[-1] == '%' && *ptr == 'D') { //fixed I1, I2
        if (end_pos < found_count) {
          *out_start = current_pos;
          *out_len = end_pos - current_pos;
          return;
        }
        break;
      }
      end_pos++;
      ptr++;
    } while (found_count != end_pos);
  }

SEARCH_SEQ1:
  ptr = &buffer[current_pos + 1];
  end_pos = current_pos;
  do {
    if (ptr[-1] == '%' && *ptr == 'B') break; //fixed I1, I2
    end_pos++;
    ptr++;
  } while (length != end_pos);

  if (count2 < 1) {
    goto CHECK_COUNT3;
  }
  if (count2 != 1) {
    goto SEARCH_SEQ2;
  }

CHECK_COUNT3:
  found_count = current_pos;
  if (end_pos <= current_pos) {
    goto CHECK_COUNT3_VAL;
  }

SEARCH_SEQ2:
  ptr = &buffer[current_pos + 1];
  found_count = current_pos;
  do {
    if (ptr[-1] == '%' && *ptr == 'C') break; //fixed I1, I2
    found_count++;
    ptr++;
  } while (end_pos != found_count);

CHECK_COUNT3_VAL:
  if (count3 < 1) {
    if (count3 != 0) {
      return;
    }
    *out_start = current_pos;
    *out_len = found_count - current_pos;
  } else if (count3 == 1) {
    goto FINAL_RESULT;
  } else {
    // Handle count3 > 1 logic
    return;
  }
  return;

CHECK_COUNT2_ZERO:
  if (count2 != 0) {
    return;
  }
  current_pos = 0;
  end_pos = 0;
  if (count3 == 0) {
    *out_start = current_pos;
    *out_len = end_pos - current_pos;
    return;
  }
  return;

FINAL_RESULT:
  *out_start = current_pos;
  *out_len = found_count - current_pos;
  return;
}
