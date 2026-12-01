void process_string(long long *output_buffer, char *input_string, int length)
{
  int i;
  int buffer_idx;

  output_buffer[0] = -1;
  output_buffer[1] = -1;
  
  i = 0;
  buffer_idx = 2;

  while (buffer_idx < 4) {
    if (i < length) {
      if (input_string[i] == ' ') {
        i++;
        continue;
      }
      output_buffer[buffer_idx] = (long long)(unsigned char)input_string[i];
      i++;
      buffer_idx++;
    }
    else {
      output_buffer[buffer_idx] = -1;
      break;
    }
  }
} //fixed
