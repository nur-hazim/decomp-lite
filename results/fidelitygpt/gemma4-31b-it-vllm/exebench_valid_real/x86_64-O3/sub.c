void encrypt_decrypt(char *data, unsigned int key, int seed, int length)
{
  int shift = (int)key % 26;
  int i;

  if (length < 1) {
    return;
  }

  if ((int)key < 0) {
    if ((key & 1) != 0) {
      for (i = 0; i < length; i++) {
        unsigned char current_char = (unsigned char)data[i];
        if ((current_char + 0xbf) < 0x1a) {
          unsigned int transformed = (unsigned int)(shift - 39 + (int)current_char) % 26;
          data[i] = (char)((-((transformed - 0x41 & 1) == 0) & 0x20) + 0x41 + transformed);
        } else if ((current_char + 0x9f) < 0x1a) {
          // This block is likely unreachable or represents a specific character range
          continue;
        } else if ((current_char - 0x30) < 10) {
          int digit_val = (seed % 10) - 38 + (int)current_char;
          data[i] = (char)(digit_val % 10 + '0');
        } else {
          unsigned int transformed = (unsigned int)(shift - 71 + (int)current_char) % 26;
          data[i] = (char)((-((transformed - 0x41 & 1) == 0) & 0xe0) + 0x61 + transformed);
        }
      }
      return;
    }
  }

  for (i = 0; i < length; i++) {
    unsigned char current_char = (unsigned char)data[i];
    if ((current_char + 0xbf) < 0x1a) {
      unsigned int transformed = (unsigned int)(shift - 39 + (int)current_char) % 26;
      data[i] = (char)((-((transformed - 0x41 & 1) == 0) & 0xe0) + 0x61 + transformed);
    } else if ((current_char + 0x9f) < 0x1a) {
      unsigned int transformed = (unsigned int)(shift - 71 + (int)current_char) % 26;
      data[i] = (char)((-((transformed - 0x41 & 1) == 0) & 0x20) + 0x41 + transformed);
    } else if ((current_char - 0x30) < 10) {
      int digit_val = (seed % 10) - 38 + (int)current_char;
      data[i] = (char)(digit_val % 10 + '0');
    }
  }
} //fixed
