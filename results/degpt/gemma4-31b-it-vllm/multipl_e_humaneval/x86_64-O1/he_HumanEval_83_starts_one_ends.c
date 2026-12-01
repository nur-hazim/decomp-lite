long calculate_value(long input_limit)
{
  long result = 1;
  long counter;

  // Handle cases where param_1 is greater than 2
  if (input_limit > 2) {
    result = 0x12; // Initialize with 18
    counter = 2;
    do {
      result *= 10; // Multiply by 10 in each iteration
      counter++;
    } while (input_limit != counter);
    return result;
  }

  // Handle cases where param_1 is 2 or less
  if (input_limit != 1) {
    result = 0x12; // Set to 18 if param_1 is not 1 (e.g., 2, 0, or negative)
  }

  return result;
}
