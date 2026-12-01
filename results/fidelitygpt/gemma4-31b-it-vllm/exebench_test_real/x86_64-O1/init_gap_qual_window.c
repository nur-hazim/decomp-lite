void initialize_buffer(int *buffer, long input_string, int length)
{
  int i;
  int buffer_idx;
  int count;

  buffer[0] = -1;
  buffer[1] = -1;
  buffer[2] = -1;
  buffer[3] = -1;
  count = 0;
  i = -1;
  buffer_idx = 4;

  while (count < 4) {
    i++;
    if (i < length) {
      if (((char *)input_string)[i] == ' ') {
        continue;
      }
      buffer[buffer_idx] = (int)((char *)input_string)[i];
    } else {
      buffer[buffer_idx] = -1;
      i = length;
    }
    count++;
    buffer_idx++;
  }
} //fixed
