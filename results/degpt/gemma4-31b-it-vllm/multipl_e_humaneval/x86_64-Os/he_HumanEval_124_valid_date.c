undefined8 validate_and_parse_string(char *input_str)
{
  // Check if the input pointer is null
  if (input_str == (char *)0x0) {
    return 0;
  }

  // Validate that the input string length is exactly 10 characters
  if (strlen(input_str) == 10) {
    // Validate string format based on a bitmask (0x24)
    for (ulong index = 0; index < 10; index++) {
      // If the bit at current position is 0, expect a digit '0'-'9'
      if ((0x24UL >> (index & 0x3f) & 1) == 0) {
        if (input_str[index] < '0' || input_str[index] > '9') {
          return 0;
        }
      } 
      // If the bit at current position is 1, expect a hyphen '-'
      else if (input_str[index] != '-') {
        return 0;
      }
    }

    // Parse the first two characters as a 2-digit integer
    int prefix_val = (input_str[0] - '0') * 10 + (input_str[1] - '0');
    
    // Ensure the parsed value is within the range [0, 11]
    if (prefix_val >= 0 && prefix_val < 12) {
      // Parse characters at index 3 and 4 as a 2-digit integer
      uint suffix_val = (input_str[3] - '0') * 10 + (input_str[4] - '0');
      // Create a bitmask by shifting 1 left by the value of the first two digits
      ulong index = 1L << ((byte)prefix_val & 0x3f);
      bool is_within_limit;

      // Determine a boolean limit based on the bitmask uVar4
      if ((index & 0x15aa) == 0) {
        if ((index & 0xa50) == 0) {
          is_within_limit = suffix_val <= 0x1c; // Limit 28
        } else {
          is_within_limit = suffix_val <= 0x1d; // Limit 29
        }
      } else {
        is_within_limit = suffix_val <= 0x1e; // Limit 30
      }
      
      // Return a concatenated value consisting of the shifted mask and the boolean result
      return CONCAT71((int7)(index >> 8), is_within_limit);
    }
  }
  
  // Return 0 if any validation check fails
  return 0;
}
