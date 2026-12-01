void process_data(short *input_val, short *output_buffer)
{
  short value;
  short *ptr = output_buffer;
  short *end_ptr = output_buffer + 256;

  value = *input_val;
  do {
    *ptr = (short)((value + 3) >> 3);
    ptr++;
  } while (ptr != end_ptr);
} //fixed
