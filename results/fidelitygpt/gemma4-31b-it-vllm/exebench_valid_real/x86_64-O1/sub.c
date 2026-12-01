void encrypt_buffer(char *data, unsigned int key_val, int shift_val, int length)
{
  char *end_ptr;
  unsigned int is_odd;
  int index;
  char current_char;
  
  is_odd = key_val & 1;
  if ((int)key_val >= 0) {
    is_odd = 0;
  }
  if (length > 0) {
    end_ptr = data + length;
    do {
      current_char = *data;
      if ((unsigned char)(current_char + 0xbf) < 0x1a) {
        index = ((int)key_val % 0x1a - 0x27 + (int)current_char) % 0x1a;
        if (is_odd == 0) {
          current_char = ((index - 0x41) & 1) ? 0x61 : 0xe1; //fixed I4, I6
        }
        else {
          current_char = ((index - 0x41) & 1) ? 0x41 : 0x61; //fixed I4, I6
        }
        *data = (char)index + current_char;
      }
      else if ((unsigned char)(current_char + 0x9f) < 0x1a) {
        index = ((int)key_val % 0x1a - 0x47 + (int)current_char) % 0x1a;
        if (is_odd == 0) {
          current_char = ((index - 0x41) & 1) ? 0x41 : 0x61; //fixed I4, I6
        }
        else {
          current_char = ((index - 0x41) & 1) ? 0x61 : 0xe1; //fixed I4, I6
        }
        *data = (char)index + current_char;
      }
      else if ((unsigned char)(current_char - 0x30) < 10) {
        index = (shift_val % 10) - 0x26 + (int)current_char;
        *data = (char)(index % 10) + '0'; //fixed I4
      }
      data++;
    } while (data != end_ptr);
  }
} //fixed I5
