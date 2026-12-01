bool is_long_truncation(int *out_value, long input_long)
{
  // Cast the long value to an int and store it in the provided pointer
  *out_value = (int)input_long;

  // Check if the original long value differs from its integer representation (overflow/truncation check)
  return (int)input_long != input_long;
}
