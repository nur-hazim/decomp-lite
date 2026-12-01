void apply_scaling(short *input, short *output, long length, long scale_factor)
{
  long i;
  long result;

  for (i = 0; i < length; ++i) {
    result = (long)output[i] + (input[i] * scale_factor) / 100;
    if (result < -32767) {
      result = -32767;
    }
    if (result > 32767) {
      result = 32767;
    }
    output[i] = (short)result;
  }
} //fixed
