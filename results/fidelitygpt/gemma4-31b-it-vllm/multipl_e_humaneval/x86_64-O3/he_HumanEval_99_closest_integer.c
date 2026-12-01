long convert_string_to_rounded_long(char *input_str)
{
  double value;
  
  value = strtod(input_str, NULL); //fixed
  value = round(value);
  return (long)value;
} //fixed
