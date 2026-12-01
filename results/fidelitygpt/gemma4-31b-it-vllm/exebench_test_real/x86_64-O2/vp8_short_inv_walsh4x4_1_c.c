void process_data(short *input_value, short *output_buffer)
{
  short value;
  short calculated_result;
  int i;

  value = *input_value;
  for (i = 0; i < 256; i += 32) {
    calculated_result = (value + 3) >> 3;
    output_buffer[i] = calculated_result;
    output_buffer[i + 16] = calculated_result;
  }
} //fixed
