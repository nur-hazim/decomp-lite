bool check_cast_overflow(int *out_value, long input_value)
{
  // Cast the long value to an int and store it in the provided pointer
  *out_value = (int)input_value;

  // Return true if the cast caused a loss of precision (value changed), false otherwise
  return *out_value != input_value;
}
