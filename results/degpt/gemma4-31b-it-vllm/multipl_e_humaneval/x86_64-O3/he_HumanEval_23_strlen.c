size_t get_string_length(char *input_string)
{
  // Check if the input pointer is not null
  if (input_string != (char *)0x0) {
    // Return the length of the string
    return strlen(input_string);
  }
  // Return 0 if the pointer is null
  return 0;
}
