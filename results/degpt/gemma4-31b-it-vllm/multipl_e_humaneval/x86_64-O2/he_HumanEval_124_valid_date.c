undefined4 validate_input_string(char *input_str)
{
  size_t str_len;
  ulong index;
  int first_pair_val;
  uint second_pair_val;

  // Check if input pointer is null
  if (input_str == (char *)0x0) {
    return 0;
  }

  // Validate that the input string length is exactly 10 characters
  str_len = strlen(input_str);
  if (str_len == 10) {
    index = 0;
    do {
      // Use a bitmask (0x24) to determine if the current character should be a digit or a hyphen
      if ((0x24UL >> (index & 0x3f) & 1) == 0) {
        // Character must be a digit '0'-'9'
        if (input_str[index] < '0' || input_str[index] > '9') {
          return 0;
        }
      } else if (input_str[index] != '-') {
        // Character must be a hyphen '-'
        return 0;
      }
      index++;
    } while (index != 10);

    // Calculate a value based on the first two characters of the string
    first_pair_val = input_str[1] - 0x30 + (input_str[0] * 5 - 0xf0) * 2;

    // Check if the calculated value is less than 12
    if ((unsigned int)first_pair_val < 0xc) {
      // Calculate a value based on the 4th and 5th characters
      second_pair_val = input_str[4] - 0x31 + (input_str[3] * 5 - 0xf0) * 2;
      
      // Create a bitmask by shifting 1 left by the value of iVar5
      index = 1L << ((byte)first_pair_val & 0x3f);
      int shift_flag = (int3)(input_str[4] >> 7);

      // Perform conditional checks against specific bitmasks to determine return value
      if ((index & 0x15aa) != 0) {
        return CONCAT31(shift_flag, second_pair_val < 0x1f);
      }
      if ((index & 0xa50) == 0) {
        return CONCAT31(shift_flag, second_pair_val < 0x1d);
      }
      return CONCAT31(shift_flag, second_pair_val < 0x1e);
    }
  }
  // Return 0 if length is incorrect or validation fails
  return 0;
}
