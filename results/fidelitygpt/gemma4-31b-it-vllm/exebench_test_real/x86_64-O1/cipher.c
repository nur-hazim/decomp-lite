uint encrypt_string(char *str, uint key1, int key2)
{
  int i;
  uint len;
  uint shift_val;
  int digit_shift;
  uint mode;
  char *ptr;
  char temp;
  uint rem;
  int processed_len;

  if (str == NULL || *str == '\0') {
    len = 1;
  }
  else {
    len = 0;
    while (str[len] != '\0') {
      len++;
    }
    len++; // Include null terminator or adjust for length
    if (len > 0x401) {
      str[0x401] = '\0';
      len = 0x401;
    }
  }

  shift_val = key1 % 0x1a + 0x1a;
  digit_shift = key2 % 10 + 10;
  mode = (key1 < 0) ? (key1 & 1) : 0;

  if (len > 0) {
    ptr = str;
    do {
      temp = *ptr;
      if ((unsigned char)(temp + 0xbf) < 0x1a) { // Uppercase check
        i = (shift_val - 0x41 + (int)temp) % 0x1a;
        if (mode == 0) {
          temp = (((i - 0x41) & 1) == 0) ? 0x61 : 0x61 + 0x20; // Simplified logic
        }
        else {
          temp = (((i - 0x41) & 1) == 0) ? 0x41 : 0x41 + 0x20;
        }
        *ptr = (char)i + temp;
      }
      else if ((unsigned char)(temp + 0x9f) < 0x1a) { // Lowercase check
        i = (shift_val - 0x61 + (int)temp) % 0x1a;
        if (mode == 0) {
          temp = (((i - 0x41) & 1) == 0) ? 0x41 : 0x41 + 0x20;
        }
        else {
          temp = (((i - 0x41) & 1) == 0) ? 0x61 : 0x61 + 0x20;
        }
        *ptr = (char)i + temp;
      }
      else if ((unsigned char)(temp - 0x30) < 10) { // Digit check
        i = digit_shift - 0x30 + (int)temp;
        *ptr = (char)(i % 10) + '0';
      }
      ptr++;
    } while (ptr != str + len);
  }

  rem = len % 4;
  processed_len = len - rem;

  if (processed_len >= 4) {
    ptr = str;
    for (i = 0; i < processed_len; i += 4) {
      temp = ptr[0];
      ptr[0] = ptr[2];
      ptr[2] = temp;
      temp = ptr[1];
      ptr[1] = ptr[3];
      ptr[3] = temp;
      ptr += 4;
    }
  }

  if (rem == 2) {
    temp = str[processed_len];
    str[processed_len] = str[processed_len + 1];
    str[processed_len + 1] = temp;
  }
  else if (rem == 3) {
    temp = str[processed_len];
    str[processed_len] = str[processed_len + 2];
    str[processed_len + 2] = temp;
  }

  return len;
} //fixed
