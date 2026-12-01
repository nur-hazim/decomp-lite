bool check_int_overflow(int *out_value, long input_long)
{
  // Store the truncated value of the long parameter into the integer pointer
  *out_value = (int)input_long;

  // Return true if the original long value differs from its truncated integer representation (overflow check)
  return (int)input_long != input_long;
}
