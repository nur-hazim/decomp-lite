void process_buffer(byte *src, byte *val2, byte *val3, byte *dest)
{
  byte current_char;
  bool is_match;
  
  *dest = *src;
  do {
    src++;
    current_char = *src;
    if (current_char == 0) {
      dest[2] = *val2;
      dest[3] = *val3;
      dest[4] = 0;
      return;
    }
    
    if (current_char == 'O' || current_char == 'I') {
      is_match = true;
    }
    else if ((char)current_char < 'P') {
      is_match = (current_char & 0xfb) == 'A';
    }
    else {
      is_match = (current_char == 'U');
    }

    if (is_match) {
      dest[1] = current_char;
      dest[2] = *val2;
      dest[3] = *val3;
      dest[4] = 0;
      return;
    }
  } while (true);
} //fixed
