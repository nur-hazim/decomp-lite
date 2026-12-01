void apply_percentage_offset(short *input_array, short *output_array, long length, long percentage)
{
  while (length > 0) {
    long result = (long)*output_array + (*input_array * percentage) / 100;
    if (result < 32767) {
      if (result < -32767) {
        result = -32767;
      }
    }
    else {
      result = 32767;
    }
    *output_array = (short)result;
    length--;
    output_array++;
    input_array++;
  }
} //fixed
