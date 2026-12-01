int process_buffer(unsigned char *buffer, int length)
{
  unsigned char *current_ptr;
  unsigned char flag;
  int remaining;
  
  if ((length > -1) && (buffer != NULL)) {
    if (length < 3) {
      buffer[length] = '\0';
    }
    else {
      remaining = length - 3;
      flag = 0;
      current_ptr = buffer;
      while (remaining != 0 && *current_ptr != 0) {
        remaining--;
        flag = (flag ^ 1) & (*current_ptr >> 7);
        current_ptr++;
      }
      if (*current_ptr != 0 && current_ptr[1] != 0 && current_ptr[2] != 0 && current_ptr[3] != 0) {
        buffer[length] = '\0';
        current_ptr[1] = '.'; //fixed
        current_ptr[2] = '.'; //fixed
        if (flag == 0 && (char)*current_ptr < 0) {
          *current_ptr = '.'; //fixed
        }
      }
    }
    return 1;
  }
  return 0;
} //fixed
