long calculate_value(long input_value)
{
  long result = 1;
  long counter;

  // Handle cases where param_1 is greater than 2
  if (input_value > 2) {
    result = 0x12; // Initialize with 18
    counter = 2;
    do {
      counter++;
      result *= 10; // Multiply by 10 for each increment until param_1 is reached
    } while (input_value != counter);
    return result;
  }

  // Handle cases where param_1 is 2 or less
  if (input_value != 1) {
    result = 0x12; // Set to 18 if param_1 is not 1 (e.g., param_1 == 2 or <= 0)
  }

  return result; // Return 1 if param_1 == 1
}
