long calculate_power_offset(long exponent)
{
  long result = 1;
  long counter;

  // Check if input is greater than 2 to calculate power of 10
  if (exponent > 2) {
    result = 0x12; // Initialize with 18
    // Multiply by 10 for each increment from 2 up to param_1
    for (counter = 2; exponent != counter; counter++) {
      result *= 10;
    }
    return result;
  }
  
  // Handle cases where param_1 is 2 or less
  if (exponent != 1) {
    result = 0x12; // Set to 18 if param_1 is not 1 (e.g., 2, 0, or negative)
  }
  
  return result;
}
