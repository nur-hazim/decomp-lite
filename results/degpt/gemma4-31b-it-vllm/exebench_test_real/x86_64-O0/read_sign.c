char * parse_sign(char *input_string, undefined4 *sign_out)
{
  // Check if the first character of the string is a minus sign
  if (*input_string == '-') {
    // Set sign indicator to -1 (0xffffffff)
    *sign_out = 0xffffffff;
    // Advance pointer to skip the minus sign
    return ++input_string;
  }
  // Set sign indicator to 1 for positive numbers
  *sign_out = 1;
  // Return the original pointer
  return input_string;
}
