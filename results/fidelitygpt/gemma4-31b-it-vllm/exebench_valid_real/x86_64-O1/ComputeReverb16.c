void apply_scaling(short *input_array, short *output_array, long length, long scale_factor)
{
  long temp_val;
  long i;

  for (i = 0; i < length; ++i) {
    temp_val = (long)output_array[i] + ((long)input_array[i] * scale_factor) / 100;
    if (temp_val < -32767) {
      temp_val = -32767;
    }
    if (temp_val > 32767) {
      temp_val = 32767;
    }
    output_array[i] = (short)temp_val;
  }
} //fixed
