long FUN_00101139(char *input_str)
{
  double value;
  long rounded_value;

  value = strtod(input_str, NULL);
  rounded_value = (long)round(value);
  return rounded_value;
} //fixed
