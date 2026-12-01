void process_string_chunks(int *output_buffer, long input_string, int length)
{
  int current_char_idx;
  int buffer_idx;
  int chunk_count;
  
  chunk_count = 0;
  current_char_idx = -1;
  buffer_idx = 4;
  
  output_buffer[0] = -1;
  output_buffer[1] = -1;
  output_buffer[2] = -1;
  output_buffer[3] = -1;

  while (chunk_count < 4) {
    current_char_idx++;
    if (current_char_idx < length) {
      if (((char *)input_string)[current_char_idx] == ' ') {
        continue; //fixed I1, I3
      }
      output_buffer[buffer_idx] = (int)((char *)input_string)[current_char_idx]; //fixed I1
    }
    else {
      output_buffer[buffer_idx] = -1;
      current_char_idx = length;
    }
    chunk_count++;
    buffer_idx++;
  } //fixed I3, I5
} //fixed I4, I6
