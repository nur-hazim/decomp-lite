bool check_truncation(int *out_value, long input_value)
{
  *out_value = (int)input_value;
  return *out_value != input_value;
} //fixed
