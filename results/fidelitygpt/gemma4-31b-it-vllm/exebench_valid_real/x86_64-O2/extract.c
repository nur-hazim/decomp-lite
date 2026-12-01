void find_sequence_offsets(char *buffer, int length, int count_a, int count_b, int count_c, int *out_start, int *out_len)
{
  int current_pos;
  int end_pos;
  int match_count;
  int i;

  *out_start = 0;
  *out_len = 0;

  if (count_a < 1) {
    if (count_a != 0) {
      return;
    }
    if (count_b == 0 && count_c == 0) {
      *out_len = length;
      return;
    }
    current_pos = 0;
    if (0 < length) {
      goto SEARCH_A;
    }
    if (count_b < 1) {
      goto CHECK_B_ZERO;
    }
    if (count_b != 1) {
      return;
    }
    end_pos = 0;
    match_count = 0;
    goto CHECK_C;
  } else {
    if (count_a == 1) {
      current_pos = 0;
      if (0 < length) {
SEARCH_A:
        end_pos = current_pos;
        while (end_pos < length) {
          if (buffer[end_pos] == 0xCB && buffer[end_pos + 1] == 0xBE) break; // fixed I1, I2
          end_pos++;
        }
        if (count_b < 1) goto CHECK_B_ZERO;
        if (count_b != 1) goto SEARCH_B;
        
        match_count = current_pos; // fixed I4
        if (end_pos <= current_pos) goto CHECK_C;

SEARCH_C:
        match_count = current_pos; // fixed I4
        while (match_count < end_pos) {
          if (buffer[match_count] == 0xCB && buffer[match_count + 1] == 0xBD) break; // fixed I2
          match_count++;
        }
        goto CHECK_C;
      }
      if (0 < count_b) {
        if (count_b != 1) {
          return;
        }
        end_pos = 0; // fixed I4
        match_count = 0; // fixed I4
        goto CHECK_C;
      }
CHECK_B_ZERO:
      if (count_b != 0) {
        return;
      }
      current_pos = 0;
      end_pos = 0; // fixed I4
      if (count_c == 0) {
        *out_start = current_pos;
        *out_len = end_pos - current_pos;
        return;
      }
    } else {
      match_count = 1; // fixed I4
      current_pos = 0;
      do {
        if (current_pos >= length) {
          return;
        }
        while (current_pos < length && (buffer[current_pos] != 0xCB || buffer[current_pos + 1] != 0xBE)) { // fixed I1, I2
          current_pos++;
        }
        if (current_pos >= length) {
          return;
        }
        match_count++;
        current_pos += 2;
      } while (count_a != match_count);

      if (current_pos < length) {
        goto SEARCH_A;
      }
      end_pos = current_pos;
      if (0 < count_b) {
        match_count = current_pos; // fixed I4
        if (count_b == 1) goto CHECK_C;
SEARCH_B:
        match_count = 1;
        do {
          if (current_pos >= length) {
            return;
          }
          while (current_pos < length && (buffer[current_pos] != 0xCB || buffer[current_pos + 1] != 0xBD)) { // fixed I1, I2
            current_pos++;
          }
          if (current_pos >= length) {
            return;
          }
          current_pos += 2;
          if (end_pos < current_pos) {
            return;
          }
          match_count++;
        } while (count_b != match_count);
        goto SEARCH_C;
      }
CHECK_B_ZERO_2:
      if (count_b != 0) {
        return;
      }
      if (count_c == 0) {
        *out_start = current_pos;
        *out_len = end_pos - current_pos;
        return;
      }
      if (current_pos < end_pos) {
        goto SEARCH_C; // fixed I3
      }
    }
    if (count_c < 1) {
      return;
    }
    match_count = current_pos; // fixed I4
    if (count_c == 1) goto FINAL_RESULT; // fixed I3
SEARCH_C_LOOP:
    i = 1; // fixed I4
    do {
      if (current_pos < end_pos) {
        while (current_pos < end_pos) {
          if (buffer[current_pos] == 0xCB && buffer[current_pos + 1] == 0xBC) break; // fixed I1
          current_pos++;
        }
      }
      if (current_pos >= length) {
        return;
      }
      current_pos++;
      if (match_count < current_pos) {
        return;
      }
      i++; // fixed I4
    } while (count_c != i);
  }

  if (current_pos < match_count) {
    end_pos = current_pos; // fixed I4
    while (end_pos < match_count) {
      if (buffer[end_pos] == 0xCB && buffer[end_pos + 1] == 0xBC) { // fixed I1
        if (end_pos < match_count) {
          *out_start = current_pos;
          *out_len = end_pos - current_pos;
          return;
        }
        break;
      }
      end_pos++; // fixed I4
    }
  }
FINAL_RESULT:
  *out_start = current_pos;
  *out_len = match_count - current_pos;
  return;
}
