undefined4 validate_and_process_date(char *date_string)
{
  // Check if the input pointer is null
  if (date_string == (char *)0x0) {
    return 0;
  }

  // Validate input format: must be 10 characters long and match pattern "DD-DD-DDD" (where D is a digit)
  if (strlen(date_string) == 10 &&
      (byte)(date_string[0] - 0x30U) < 10 && (byte)(date_string[1] - 0x30U) < 10 &&
      date_string[2] == '-' && (byte)(date_string[3] - 0x30U) < 10 &&
      (byte)(date_string[4] - 0x30U) < 10 &&
      date_string[5] == '-' && (byte)(date_string[6] - 0x30U) < 10 &&
      (byte)(date_string[7] - 0x30U) <= 9 && (byte)(date_string[8] - 0x30U) <= 9 && (byte)(date_string[9] - 0x30U) <= 9) 
  {
    // Convert the first two digits to an integer
    int month = (date_string[0] * 10) + (date_string[1] - 0x30);
    
    // Ensure the calculated value is less than 12
    if ((unsigned int)month < 0xc) {
      int day_tens = date_string[3] - 0x30; // Convert 4th character to digit
      ulong month_mask = 1L << ((byte)month & 0x3f); // Create a bitmask based on the first two digits
      uint calculated_value = (date_string[4] - 0x31) + (day_tens * 2); // Calculate a value based on 4th and 5th characters
      undefined3 high_bits = (undefined3)((uint)day_tens >> 8); // Extract high bits of iVar2

      // Perform bitwise checks on the mask to determine the return threshold
      if ((month_mask & 0x15aa) != 0) {
        return CONCAT31(high_bits, calculated_value < 0x1f);
      }
      if ((month_mask & 0xa50) != 0) {
        return CONCAT31(high_bits, calculated_value < 0x1e);
      }
      return CONCAT31(high_bits, calculated_value < 0x1d);
    }
  }
  // Return 0 if input is null, format is invalid, or value is out of range
  return 0;
}
