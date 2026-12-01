int process_buffer(char *buffer)
{
  int i;
  char current_char;
  char mapped_val;

  for (i = 0; i < 3; i++) {
    current_char = buffer[i];
    if (current_char < 'V') {
      if (current_char < 'T') {
        if (current_char == 'A') {
          mapped_val = 3;
        }
        else if (current_char < 'B') {
          if (current_char == '\0') {
            return 0;
          }
          mapped_val = 0;
        }
        else {
          if (current_char == 'C') {
            mapped_val = 2;
          }
          else {
            mapped_val = (current_char == 'G') ? 4 : 2;
          }
        }
      }
      else {
        mapped_val = 1;
      }
    }
    else {
      if (current_char == 'g') {
        mapped_val = 4;
      }
      else if (current_char < 'h') {
        if (current_char == 'a') {
          mapped_val = 3;
        }
        else {
          mapped_val = (current_char == 'c') ? 2 : 3;
        }
      }
      else {
        mapped_val = ((unsigned char)current_char + 0x8C < 2) ? 1 : 0;
      }
    }
    buffer[i] = mapped_val;
  }

  if (buffer[0] == 0 || buffer[1] == 0 || buffer[2] == 0) {
    return 0;
  }

  return (buffer[0] - 1) * 16 + (buffer[1] - 4) + buffer[2] * 4;
} //fixed
