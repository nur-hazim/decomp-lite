long string_to_rounded_long(char *input_string)
{
  /* Convert the input string to a double, round it to the nearest integer, and cast to long */
  return (long)round(strtod(input_string, NULL));
}
