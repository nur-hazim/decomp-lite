ulong validate_date_string(char *date_str)
{
  // Check if the input pointer is null
  if (date_str == (char *)0x0) {
    return 0;
  }

  // Validate that the input string length is exactly 10 characters
  if (strlen(date_str) == 10) {
    for (int i = 0; i < 10; i++) {
      // Check for required hyphens at indices 2 and 5 (e.g., XX-XX-XXXX)
      if (i == 2 || i == 5) {
        if (date_str[i] != '-') return 0;
        // Skip consecutive hyphens if present
        while (i < 9 && (i == 2 || i == 5) && date_str[i] == '-') {
          i++;
        }
        i--; 
      } else if (date_str[i] < '0' || date_str[i] > '9') {
        // Ensure all other characters are numeric digits
        return 0;
      }
    }

    // Parse the first two digits as an integer (month/category)
    int month = (date_str[0] - '0') * 10 + (date_str[1] - '0');
    if (month >= 0 && month < 12) {
      // Parse the next two digits as an integer (day/value)
      int day = (date_str[3] - '0') * 10 + (date_str[4] - '0');
      // Create a bitmask based on the first parsed value
      ulong month_mask = 1UL << (month & 0x3f);
      
      // Perform bitwise validation to determine the allowed range for iVar5
      if ((month_mask & 0x15aa) == 0) {
        if ((month_mask & 0xa50) == 0) {
          // Special case for value 2, otherwise return true
          return (month == 2) ? (day - 1 < 29) : 1;
        }
        // Range check for specific bitmask match
        return (day - 1 < 30);
      }
      // Range check for specific bitmask match
      return (day - 1 < 31);
    }
  }
  // Return 0 if any validation check fails
  return 0;
}
