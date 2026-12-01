void encrypt_data(char *data, unsigned int key, int seed, int length)
{
  char *current_ptr;
  unsigned int shift;
  char current_char;
  int char_val;
  unsigned int transformed_val;
  char final_char;

  if (length < 1) {
    return;
  }

  current_ptr = data;
  while (current_ptr < data + length) {
    current_char = *current_ptr;
    char_val = (int)current_char;

    if ((unsigned char)(current_char + 0xbf) <= 0x19) {
      transformed_val = (unsigned int)((int)key % 26 - 39 + char_val) % 26;
      final_char = (char)transformed_val;
      if ((key & 1) == 0) {
        final_char = (final_char & 0xe0) + 0x61;
      } else {
        final_char = (final_char & 0x20) + 0x41;
      }
      *current_ptr = final_char;
      current_ptr++;
    } else if ((unsigned char)(current_char + 0x9f) < 26) {
      transformed_val = (unsigned int)((int)key % 26 - 71 + char_val) % 26;
      final_char = (char)transformed_val;
      if ((key & 1) != 0) {
        final_char = (final_char & 0xe0) + 0x61;
      } else {
        final_char = (final_char & 0x20) + 0x41;
      }
      *current_ptr = final_char;
      current_ptr++;
    } else if ((unsigned char)(current_char - 0x30) > 9) {
      current_ptr++;
    } else {
      shift = seed % 10 - 38 + char_val;
      *current_ptr = (char)(shift % 10) + '0';
      current_ptr++;
    }
  }
} //fixed
