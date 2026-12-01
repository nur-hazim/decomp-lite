long string_to_long_rounded(char *input_string)
{
  /* Convert string to double, round to nearest integer, and cast to long */
  return (long)round(strtod(input_string, NULL));
}
